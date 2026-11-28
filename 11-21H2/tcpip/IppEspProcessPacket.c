/*
 * XREFs of IppEspProcessPacket @ 0x1C019073C
 * Callers:
 *     IppAddEspHeader @ 0x1C0190510 (IppAddEspHeader.c)
 *     IppReceiveEspNbl @ 0x1C0190B7C (IppReceiveEspNbl.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppEspProcessPacket(
        __int64 (__fastcall *a1)(__int64, char *, char *, _QWORD, _DWORD),
        __int64 a2,
        struct _NET_BUFFER *a3,
        ULONG a4,
        ULONG a5,
        _DWORD *a6)
{
  ULONG v6; // edi
  __int64 v9; // r10
  PMDL CurrentMdl; // rcx
  __int64 CurrentMdlOffset; // r15
  ULONG v13; // ebx
  int v14; // ebp
  ULONG v15; // ebx
  char *MappedSystemVa; // rax
  __int64 result; // rax
  ULONG v18; // ebx
  char *DataBuffer; // rbp
  __int64 v21; // [rsp+38h] [rbp-80h] BYREF
  _OWORD Storage[2]; // [rsp+40h] [rbp-78h] BYREF

  v6 = a5;
  v9 = a2;
  memset(Storage, 0, sizeof(Storage));
  if ( a5 )
  {
    while ( 1 )
    {
      CurrentMdl = a3->CurrentMdl;
      CurrentMdlOffset = a3->CurrentMdlOffset;
      v13 = CurrentMdl->ByteCount - CurrentMdlOffset;
      if ( v13 >= v6 )
        v13 = v6;
      v14 = v13 % a4;
      v15 = v13 - v13 % a4;
      if ( v15 )
      {
        if ( (CurrentMdl->MdlFlags & 5) != 0 )
        {
          MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
        }
        else
        {
          MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
          v9 = a2;
        }
        if ( !MappedSystemVa )
          return 3221225626LL;
        result = a1(v9, &MappedSystemVa[CurrentMdlOffset], &MappedSystemVa[CurrentMdlOffset], v15, *a6);
        if ( (int)result < 0 )
          return result;
        NetioAdvanceNetBuffer(a3, v15);
        *a6 += v15;
        v6 -= v15;
      }
      if ( v14 )
      {
        v21 = 0LL;
        v18 = v6;
        if ( a4 < v6 )
          v18 = a4;
        DataBuffer = (char *)NdisGetDataBuffer(a3, v18, Storage, 1u, 0);
        result = a1(a2, DataBuffer, DataBuffer, v18, *a6);
        if ( (int)result < 0 )
          return result;
        RtlCopyBufferToMdl(DataBuffer, a3->Link.Region, a3->CurrentMdlOffset, v18, &v21);
        NetioAdvanceNetBuffer(a3, v18);
        *a6 += v18;
        v6 -= v18;
      }
      if ( !v6 )
        return 0LL;
      v9 = a2;
    }
  }
  return 0LL;
}
