/*
 * XREFs of NtfsGenerateDosName
 * Callers:
 *     NtfsAddDosOnlyName
 *     TxfResolveShortNameConflict
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtfsFindIndexEntry
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCheckNamePair
 */

void __fastcall NtfsGenerateDosName(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  const UNICODE_STRING *v8; // r10
  char v11; // si
  __int64 v12; // r13
  WCHAR *v13; // rbx
  NTSTATUS v14; // eax
  unsigned int v15; // ebx
  USHORT Length; // dx
  int v17; // eax
  unsigned int v18; // eax
  UNICODE_STRING Name8dot3; // [rsp+48h] [rbp-A0h] BYREF
  PVOID Bcb; // [rsp+58h] [rbp-90h] BYREF
  __int64 v21; // [rsp+60h] [rbp-88h]
  const UNICODE_STRING *v22; // [rsp+68h] [rbp-80h]
  __int64 v23; // [rsp+70h] [rbp-78h]
  __int64 v24; // [rsp+78h] [rbp-70h] BYREF
  GENERATE_NAME_CONTEXT Context; // [rsp+80h] [rbp-68h] BYREF

  v8 = (const UNICODE_STRING *)a4;
  v22 = (const UNICODE_STRING *)a4;
  v21 = a2;
  v23 = a7;
  Name8dot3 = 0LL;
  v11 = 1;
  Bcb = 0LL;
  memset(&Context, 0, sizeof(Context));
  v12 = a7;
  if ( !a7 )
  {
    v12 = a6;
  }
  if ( !v12 || !*(_WORD *)v12 )
  {
    v11 = 0;
  }
  v13 = (WCHAR *)(a5 + 66);
  Name8dot3.Buffer = (PWCH)(a5 + 66);
  Name8dot3.MaximumLength = 24;
  *(_QWORD *)a5 = *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL);
  *(_BYTE *)(a5 + 65) = 2;
  *(_OWORD *)(a5 + 8) = *(_OWORD *)(a3 + 128);
  *(_OWORD *)(a5 + 24) = *(_OWORD *)(a3 + 144);
  *(_OWORD *)(a5 + 40) = *(_OWORD *)(a3 + 160);
  *(_QWORD *)(a5 + 56) = *(_QWORD *)(a3 + 176);
  while ( 1 )
  {
    if ( v11 )
    {
      Name8dot3.Length = *(_WORD *)v12;
      memmove(Name8dot3.Buffer, *(const void **)(v12 + 8), Name8dot3.Length);
      Name8dot3.MaximumLength = *(_WORD *)(v12 + 2);
      Length = Name8dot3.Length;
    }
    else
    {
      v14 = RtlGenerate8dot3Name(v8, *(_BYTE *)(*(_QWORD *)(a3 + 96) + 6700LL) & 1, &Context, &Name8dot3);
      v15 = v14;
      if ( v14 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v14 < 0xFFFFFFED
          && v14 != STATUS_MORE_PROCESSING_REQUIRED
          && v14 != STATUS_END_OF_FILE
          && (unsigned int)(v14 + 2147483643) > 1
          && v14 != STATUS_CANT_WAIT )
        {
          NtfsStatusTraceAndDebugInternal(a1, v14, 0x36339u);
        }
        NtfsRaiseStatusInternal((__int64)a1, v15, 0LL, 0LL, 222009LL);
      }
      Length = Name8dot3.Length;
      v13 = (WCHAR *)(a5 + 66);
      if ( Name8dot3.Buffer[((unsigned __int64)Name8dot3.Length >> 1) - 1] == 46 && Name8dot3.Length > 2u )
      {
        Length = Name8dot3.Length - 2;
        Name8dot3.Length -= 2;
      }
    }
    *(_BYTE *)(a5 + 64) = Length >> 1;
    if ( !(unsigned __int8)NtfsFindIndexEntry(a1, v21, a5, 1u, 0LL, &Bcb, &v24, 0LL) )
    {
      break;
    }
LABEL_14:
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( v11 )
    {
      Name8dot3.Buffer = v13;
      Name8dot3.MaximumLength = 24;
      v11 = 0;
    }
    v8 = v22;
  }
  if ( !v23 )
  {
    v17 = TxfCheckNamePair((__int64)a1, v21, (__int64)v22, (__int64)&Name8dot3, 0);
    if ( v17 < 0 )
    {
      if ( v17 == -33 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0190001, 0x36376u);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC0190001, 0LL, 0LL, 222070LL);
      }
      goto LABEL_14;
    }
  }
  if ( a8 )
  {
    v18 = Name8dot3.Length;
    *(_WORD *)a8 = Name8dot3.Length;
    memmove(*(void **)(a8 + 8), Name8dot3.Buffer, v18);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
