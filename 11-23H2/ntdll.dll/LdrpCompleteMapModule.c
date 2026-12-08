/*
 * XREFs of LdrpCompleteMapModule
 * Callers:
 *     LdrpMapDllWithSectionHandle
 * Callees:
 *     LdrpCorFixupImage
 *     LdrpCorValidateImage
 *     LdrpLogError
 *     LdrpLogEtwEvent
 *     LdrpLogInternal
 *     LdrpRelocateImage
 *     RtlGetCurrentServiceSessionId
 *     RtlpImageDirectoryEntryToDataEx
 */

__int64 __fastcall LdrpCompleteMapModule(__int64 a1, PIMAGE_NT_HEADERS a2, int a3)
{
  __int64 v3; // rbx
  NTSTATUS v7; // edi
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  int v11; // eax
  __int64 v12; // r13
  _BYTE *v13; // rsi
  _BYTE *v14; // rcx
  _BYTE *v15; // r14
  int v16; // eax
  __int64 v17; // rbx
  unsigned __int64 v18; // rcx
  int v19; // eax
  char *v20; // rcx
  unsigned int v21; // [rsp+70h] [rbp+8h] BYREF
  __int64 v22; // [rsp+88h] [rbp+20h] BYREF

  v3 = *(_QWORD *)(a1 + 56);
  v7 = 0;
  v8 = RtlpImageDirectoryEntryToDataEx(*(_QWORD *)(v3 + 48), 1, 0xEu, &v21, &v22);
  v9 = v22;
  if ( v8 < 0 )
  {
    v9 = 0LL;
  }
  if ( !v9 )
  {
    goto LABEL_4;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x800000) != 0 )
  {
    return (unsigned int)-1073741701;
  }
  v11 = *(_DWORD *)(v3 + 104) | 0x400000;
  *(_DWORD *)(v3 + 104) = v11;
  if ( (*(_BYTE *)(v9 + 16) & 1) == 0
    || (v18 = *(_QWORD *)(v3 + 48),
        *(_DWORD *)(v3 + 104) = v11 | 0x1000000,
        v19 = LdrpCorValidateImage(v18),
        (v7 = v19, v19 >= 0)
     && ((*(_DWORD *)(a1 + 32) & 0x200000) == 0 || (v7 = LdrpCorFixupImage(*(void **)(v3 + 48)), v7 >= 0))) )
  {
LABEL_4:
    if ( (a2->FileHeader.Characteristics & 0x2000) != 0 )
    {
      if ( *(char *)(a1 + 32) >= 0 || SLOBYTE(a2->OptionalHeader.DllCharacteristics) < 0 )
      {
        if ( (*(_DWORD *)(v3 + 104) & 0x1000000) == 0 && (a3 == 1073741827 || a3 == 1073741878) )
        {
          v12 = *(_QWORD *)(v3 + 48);
          v13 = (_BYTE *)(&SharedUserData + 900);
          if ( RtlGetCurrentServiceSessionId() )
          {
            v14 = (char *)NtCurrentPeb()->SharedData + 554;
          }
          else
          {
            v14 = (_BYTE *)(&SharedUserData + 900);
          }
          v15 = (_BYTE *)(&SharedUserData + 901);
          if ( *v14 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
          {
            v20 = RtlGetCurrentServiceSessionId()
                ? (char *)NtCurrentPeb()->SharedData + 555
                : (_BYTE *)(&SharedUserData + 901);
            if ( (*v20 & 0x20) != 0 )
            {
              LdrpLogEtwEvent(5264, v12, 255, 255, 0LL, 0LL);
            }
          }
          if ( a3 == 1073741827
            && (v16 = LdrpRelocateImage(
                        *(PVOID *)(v3 + 48),
                        *(void **)(a1 + 168),
                        (__int64)a2,
                        (const void **)(v3 + 72)),
                v7 = v16,
                v16 < 0) )
          {
            LdrpLogError(v16, 144, 0, (unsigned __int16 *)(v3 + 72));
          }
          else
          {
            v17 = *(_QWORD *)(v3 + 48);
            if ( RtlGetCurrentServiceSessionId() )
            {
              v13 = (char *)NtCurrentPeb()->SharedData + 554;
            }
            if ( *v13 && (NtCurrentPeb()->TracingFlags & 4) != 0 )
            {
              if ( RtlGetCurrentServiceSessionId() )
              {
                v15 = (char *)NtCurrentPeb()->SharedData + 555;
              }
              if ( (*v15 & 0x20) != 0 )
              {
                LdrpLogEtwEvent(5265, v17, 255, 255, 0LL, 0LL);
              }
            }
          }
        }
      }
      else
      {
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrmap.c",
          1009LL,
          "LdrpCompleteMapModule",
          0,
          "Could not validate the crypto signature for DLL %wZ\n",
          v3 + 72);
        return (unsigned int)-1073740760;
      }
    }
    else
    {
      *(_DWORD *)(v3 + 104) &= ~4u;
    }
  }
  return (unsigned int)v7;
}
