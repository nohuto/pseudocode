/*
 * XREFs of TxfOpenFileCheckIdNoncached @ 0x1C0281A20
 * Callers:
 *     TxfOpenFileCheckId @ 0x1C0281560 (TxfOpenFileCheckId.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C00EEBA4 (TxfConvertTxfFileIdToMungedName.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C0186088 (TxfOpenByNameInTxfSubdir.c)
 *     TxfOpenFileCheckId @ 0x1C0281560 (TxfOpenFileCheckId.c)
 *     TxfOpenByNameInParentWithHandle @ 0x1C0285C20 (TxfOpenByNameInParentWithHandle.c)
 */

__int64 __fastcall TxfOpenFileCheckIdNoncached(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        char a5,
        HANDLE *a6,
        PVOID *a7)
{
  __int16 v10; // ax
  unsigned __int16 v11; // r13
  int v12; // ebx
  NTSTATUS v13; // ebx
  unsigned __int8 v14; // al
  NTSTATUS v15; // eax
  __int64 v16; // rsi
  int Object; // [rsp+20h] [rbp-B8h]
  int HandleInformation; // [rsp+28h] [rbp-B0h]
  int HandleInformationa; // [rsp+28h] [rbp-B0h]
  _QWORD v21[3]; // [rsp+50h] [rbp-88h] BYREF
  __int128 v22; // [rsp+68h] [rbp-70h] BYREF
  _BYTE v23[32]; // [rsp+78h] [rbp-60h] BYREF

  v21[2] = a1;
  v21[1] = a2;
  v22 = 0LL;
  v21[0] = 0LL;
  v10 = *(_WORD *)(a4 + 8);
  v11 = 2 * v10;
  if ( 2 * v10 )
    v12 = a3 + *(unsigned __int16 *)(a4 + 10);
  else
    v12 = 0;
  if ( *(_QWORD *)a4 )
  {
    if ( v10 )
    {
      TxfOpenFileCheckId(a1, (PRTL_AVL_TABLE *)a2, 0LL, (__int64 *)&v22, 0LL, 2, a5, 0LL, v21, 0LL);
      v15 = TxfOpenByNameInParentWithHandle(a1, a2, v21[0], v12, v11 >> 1, HandleInformationa, (__int64)a6, (__int64)a7);
    }
    else
    {
      v14 = TxfConvertTxfFileIdToMungedName((__int64 *)a4, (__int64)v23);
      v15 = TxfOpenByNameInTxfSubdir(a1, *(_QWORD *)(a2 + 208), (__int64)v23, v14, Object, HandleInformation, a6);
    }
    v13 = v15;
  }
  else
  {
    NtfsAcquireSharedFcb(
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL) + 176LL),
      *(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL),
      0);
    *a6 = NtfsCreateInternalAttributeStream(a1, *(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL), 0, 2u, 0LL, 0LL);
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 96LL) + 176LL), 0);
    v13 = ObReferenceObjectByHandle(*a6, 0, (POBJECT_TYPE)IoFileObjectType, 0, a7, 0LL);
    ObfDereferenceObject(*a7);
  }
  if ( v13 < 0 )
  {
    if ( v13 != -1073741766 && v13 != -1073741772 && v13 != -1072103368 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v13 < 0xFFFFFFED
        && v13 != -1073741802
        && v13 != -1073741807
        && (unsigned int)(v13 + 2147483643) > 1
        && v13 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v13, 0x2702B2u);
      }
      ExRaiseStatus(v13);
    }
  }
  else
  {
    v16 = *(_QWORD *)(*((_QWORD *)*a7 + 3) + 176LL);
    NtfsAcquireSharedFcb(a1, v16, 0LL, 0);
    if ( (*(_DWORD *)(v16 + 4) & 0x40000) == 0 || *(_QWORD *)(v16 + 304) != *(_QWORD *)a4 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0x27028Du);
      v13 = -1073741772;
    }
    NtfsReleaseFcbEx(a1, v16, 0);
    if ( v13 < 0 )
    {
      ZwClose(*a6);
      *a6 = 0LL;
      *a7 = 0LL;
    }
  }
  return (unsigned int)v13;
}
