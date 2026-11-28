/*
 * XREFs of _lambda_392a94bd42ec3cfe36b07c493ae2847e_::operator() @ 0x18003C7A0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_392a94bd42ec3cfe36b07c493ae2847e__const_&_::Run @ 0x18003C790 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_392a94bd42ec3cfe36b07c493ae2847e__const_-_-.c)
 * Callees:
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x18003DA50 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 */

int __fastcall lambda_392a94bd42ec3cfe36b07c493ae2847e_::operator()(__int64 a1)
{
  __int64 v1; // rax
  int result; // eax
  HKEY v4; // rcx
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  __int64 Data; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  hKey = 0LL;
  result = DataPersistence::CDataPersistence::GetRegKey(
             *(DataPersistence::CDataPersistence **)a1,
             *(const unsigned __int16 **)(v1 + 8),
             0LL,
             0,
             &hKey);
  if ( result >= 0 )
  {
    Data = *(_QWORD *)(a1 + 16);
    result = RegSetValueExW(hKey, L"PreferredMinSize", 0, 3u, (const BYTE *)&Data, 8u);
  }
  v4 = hKey;
  hKey = 0LL;
  if ( v4 )
    return RegCloseKey(v4);
  return result;
}
