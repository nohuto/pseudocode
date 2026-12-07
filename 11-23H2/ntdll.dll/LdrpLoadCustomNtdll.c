/*
 * XREFs of LdrpLoadCustomNtdll
 * Callers:
 *     LdrpLoadPatchedNtdll
 * Callees:
 *     LdrpProtectAndRelocateImage
 *     NpClose
 *     NpCreateSection
 *     NpMapViewOfSection
 *     NpOpenFile
 *     NpUnmapViewOfSection
 *     RtlImageNtHeader
 *     ZwSystemDebugControl
 */

__int64 __fastcall LdrpLoadCustomNtdll(__int128 *a1, char **a2)
{
  int Section; // esi
  struct _TEB *v5; // rdi
  void *ArbitraryUserPointer; // rbx
  int v7; // eax
  __int64 v9; // [rsp+38h] [rbp-31h]
  __int64 v10; // [rsp+40h] [rbp-29h]
  __int64 v11; // [rsp+48h] [rbp-21h]
  __int128 InputBuffer; // [rsp+50h] [rbp-19h] BYREF
  int v13; // [rsp+70h] [rbp+7h]
  __int64 v14; // [rsp+78h] [rbp+Fh]
  __int128 *v15; // [rsp+80h] [rbp+17h]
  int v16; // [rsp+88h] [rbp+1Fh]
  __int128 v17; // [rsp+90h] [rbp+27h]
  __int64 v18; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v19; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v20; // [rsp+E0h] [rbp+77h] BYREF

  v18 = 0LL;
  v19 = 0LL;
  *a2 = 0LL;
  v14 = 0LL;
  v17 = 0LL;
  v13 = 48;
  v16 = 64;
  v15 = a1;
  if ( (NtCurrentPeb()->NtGlobalFlag & 0x40000) != 0 )
  {
    InputBuffer = *a1;
    ZwSystemDebugControl(SysDbgKdPullRemoteFile, &InputBuffer, 0x10u, 0LL, 0, 0LL);
  }
  Section = NpOpenFile((__int64)&v18, 1048609LL);
  if ( Section >= 0 )
  {
    Section = NpCreateSection((__int64)&v19, 13LL, 0LL);
    if ( Section >= 0 )
    {
      v5 = NtCurrentTeb();
      LODWORD(v11) = 128;
      LODWORD(v10) = 0;
      ArbitraryUserPointer = v5->NtTib.ArbitraryUserPointer;
      v5->NtTib.ArbitraryUserPointer = (void *)*((_QWORD *)a1 + 1);
      v20 = 0LL;
      LODWORD(v9) = 1;
      v7 = NpMapViewOfSection(v19, -1LL, (__int64)a2, 0LL, 0LL, 0LL, (__int64)&v20, v9, v10, v11);
      v5->NtTib.ArbitraryUserPointer = ArbitraryUserPointer;
      Section = v7;
      if ( v7 == 1073741827 )
      {
        Section = LdrpProtectAndRelocateImage(*a2);
      }
      if ( Section >= 0 && !RtlImageNtHeader(*a2) )
      {
        Section = -1073741701;
      }
    }
  }
  if ( v18 )
  {
    NpClose();
  }
  if ( v19 )
  {
    NpClose();
  }
  if ( Section < 0 && *a2 )
  {
    NpUnmapViewOfSection(-1LL);
    *a2 = 0LL;
  }
  return (unsigned int)Section;
}
