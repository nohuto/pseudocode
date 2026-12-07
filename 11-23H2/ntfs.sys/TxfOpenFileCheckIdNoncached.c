/*
 * XREFs of TxfOpenFileCheckIdNoncached
 * Callers:
 *     TxfOpenFileCheckId
 * Callees:
 *     __security_check_cookie
 *     NtfsAcquireSharedFcb
 *     NtfsCreateInternalAttributeStream
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfConvertTxfFileIdToMungedName
 *     TxfOpenByNameInParentWithHandle
 *     TxfOpenByNameInTxfSubdir
 *     TxfOpenFileCheckId
 */

__int64 __fastcall TxfOpenFileCheckIdNoncached(
        _LIST_ENTRY *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        char a5,
        HANDLE *a6,
        PVOID *a7)
{
  __int16 v10; // ax
  unsigned __int16 v11; // r13
  WCHAR *v12; // rbx
  NTSTATUS v13; // ebx
  unsigned __int8 v14; // al
  NTSTATUS v15; // eax
  __int64 v16; // rsi
  int Object; // [rsp+20h] [rbp-B8h]
  int HandleInformation; // [rsp+28h] [rbp-B0h]
  int HandleInformationa; // [rsp+28h] [rbp-B0h]
  void *v21[3]; // [rsp+50h] [rbp-88h] BYREF
  __int128 v22; // [rsp+68h] [rbp-70h] BYREF
  WCHAR v23[16]; // [rsp+78h] [rbp-60h] BYREF

  v21[2] = a1;
  v21[1] = a2;
  v22 = 0LL;
  v21[0] = 0LL;
  v10 = *(_WORD *)(a4 + 8);
  v11 = 2 * v10;
  if ( 2 * v10 )
  {
    v12 = (WCHAR *)(a3 + *(unsigned __int16 *)(a4 + 10));
  }
  else
  {
    v12 = 0LL;
  }
  if ( *(_QWORD *)a4 )
  {
    if ( v10 )
    {
      TxfOpenFileCheckId((_DWORD)a1, (_DWORD)a2, 0, (unsigned int)&v22, 0LL, 2, a5, 0LL, (__int64)v21, 0LL);
      v15 = TxfOpenByNameInParentWithHandle((__int64)a1, (__int64)a2, v21[0], v12, v11 >> 1, HandleInformationa, a6, a7);
    }
    else
    {
      v14 = TxfConvertTxfFileIdToMungedName((__int64 *)a4, (__int64)v23);
      v15 = TxfOpenByNameInTxfSubdir((__int64)a1, a2[26], v23, v14, Object, HandleInformation, a6, a7);
    }
    v13 = v15;
  }
  else
  {
    NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2[26] + 96) + 176LL), *(_QWORD *)(a2[26] + 96), 0);
    *a6 = NtfsCreateInternalAttributeStream((__int64)a1, *(_QWORD *)(a2[26] + 96), 0, 2u, 0LL, 0LL);
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a2[26] + 96) + 176LL), 0);
    v13 = ObReferenceObjectByHandle(*a6, 0, (POBJECT_TYPE)IoFileObjectType, 0, a7, 0LL);
    ObfDereferenceObject(*a7);
  }
  if ( v13 < 0 )
  {
    if ( v13 != STATUS_OBJECT_PATH_NOT_FOUND
      && v13 != STATUS_OBJECT_NAME_NOT_FOUND
      && v13 != STATUS_CANT_CROSS_RM_BOUNDARY )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v13 < 0xFFFFFFED
        && v13 != STATUS_MORE_PROCESSING_REQUIRED
        && v13 != STATUS_END_OF_FILE
        && (unsigned int)(v13 + 2147483643) > 1
        && v13 != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal(a1, v13, 0x2702B2u);
      }
      ExRaiseStatus(v13);
    }
  }
  else
  {
    v16 = *(_QWORD *)(*((_QWORD *)*a7 + 3) + 176LL);
    NtfsAcquireSharedFcb((__int64)a1, v16, 0LL, 0);
    if ( (*(_DWORD *)(v16 + 4) & 0x40000) == 0 || *(_QWORD *)(v16 + 312) != *(_QWORD *)a4 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0x27028Du);
      }
      v13 = STATUS_OBJECT_NAME_NOT_FOUND;
    }
    NtfsReleaseFcbEx((__int64)a1, v16, 0);
    if ( v13 < 0 )
    {
      ZwClose(*a6);
      *a6 = 0LL;
      *a7 = 0LL;
    }
  }
  return (unsigned int)v13;
}
