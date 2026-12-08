/*
 * XREFs of PopSqmAddToStream
 * Callers:
 *     PopBatteryApplyCompositeState
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEx
 *     memset
 */

NTSTATUS __fastcall PopSqmAddToStream(__int64 a1, __int64 a2, __int64 a3, struct _EVENT_DATA_DESCRIPTOR *a4)
{
  NTSTATUS result; // eax
  ULONG *p_Size; // r10
  unsigned int v7; // r11d
  int v8; // r9d
  int v9; // r8d
  __int64 *v10; // rdx
  __int64 v11; // rcx
  const wchar_t *v12; // rcx
  const wchar_t *v13; // r8
  __int64 v14; // rax
  ULONG v15; // edx
  unsigned int v16; // eax
  __int64 v17; // rax
  int v18; // [rsp+48h] [rbp-C0h] BYREF
  int v19; // [rsp+50h] [rbp-B8h] BYREF
  int v20; // [rsp+58h] [rbp-B0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+68h] [rbp-A0h] BYREF
  __int64 *v22; // [rsp+78h] [rbp-90h]
  __int64 v23; // [rsp+80h] [rbp-88h]
  int *v24; // [rsp+88h] [rbp-80h]
  __int64 v25; // [rsp+90h] [rbp-78h]
  int *v26; // [rsp+98h] [rbp-70h]
  __int64 v27; // [rsp+A0h] [rbp-68h]
  _BYTE v28[432]; // [rsp+A8h] [rbp-60h] BYREF

  v19 = 11131;
  v20 = 4;
  result = (unsigned int)memset(v28, 0, sizeof(v28));
  v18 = 11;
  if ( PopDiagHandleRegistered && a4 )
  {
    *(_QWORD *)&UserData.Size = 4LL;
    UserData.Ptr = (ULONGLONG)&v18;
    p_Size = &a4->Size;
    v23 = 16LL;
    v22 = qword_1400414E0;
    v7 = 0;
    v25 = 4LL;
    v24 = &v19;
    v26 = &v20;
    v27 = 4LL;
    do
    {
      v8 = 3 * v7;
      v9 = *(p_Size - 2);
      v10 = &qword_1400414F0;
      if ( v9 == 1 )
      {
        v10 = (__int64 *)p_Size;
      }
      *(&UserData.Ptr + 2 * (unsigned int)(v8 + 4)) = (ULONGLONG)(p_Size - 2);
      *((_QWORD *)&UserData.Size + 2 * (unsigned int)(v8 + 4)) = 4LL;
      v11 = 2LL * (unsigned int)(v8 + 5);
      *(&UserData.Ptr + v11) = (ULONGLONG)v10;
      *((_QWORD *)&UserData.Size + v11) = 4LL;
      if ( v9 == 2 )
      {
        v12 = *(const wchar_t **)p_Size;
        v13 = *(const wchar_t **)p_Size;
      }
      else
      {
        v12 = L"0";
        v13 = L"0";
      }
      v14 = -1LL;
      do
      {
        ++v14;
      }
      while ( v12[v14] );
      v15 = 2 * v14 + 2;
      p_Size += 4;
      v16 = v7 + 2;
      ++v7;
      v17 = 6LL * v16;
      *(&UserData.Ptr + v17) = (ULONGLONG)v13;
      *(&UserData.Size + 2 * v17) = v15;
      *(&UserData.Reserved + 2 * v17) = 0;
    }
    while ( v7 < 4 );
    return EtwWriteEx(PopDiagHandle, &PopSqm_Add_StreamRow, 0LL, 0, 0LL, 0LL, 0x1Fu, &UserData);
  }
  return result;
}
