/*
 * XREFs of ?SetValue@CShareHistoryCountSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CShareHistoryCountSetting::SetValue(
        SystemSettings::DataModel::CShareHistoryCountSetting *this,
        HSTRING a2)
{
  PCWSTR StringRawBuffer; // rax
  LSTATUS v4; // eax
  signed int v5; // ebx
  unsigned int pvData; // [rsp+40h] [rbp+8h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  pvData = _o__wtoi((__int64)StringRawBuffer);
  v4 = SHSetValueW(
         *(HKEY *)(*((_QWORD *)this + 11) + 40LL),
         *(LPCWSTR *)(*((_QWORD *)this + 11) + 48LL),
         *(LPCWSTR *)(*((_QWORD *)this + 11) + 56LL),
         4u,
         &pvData,
         4u);
  v5 = v4;
  if ( v4 > 0 )
  {
    v5 = (unsigned __int16)v4 | 0x80070000;
  }
  if ( v5 >= 0 )
  {
    WinSqmSetDWORD(0LL, 8940LL, pvData);
    dword_1803F8EBC = pvData;
  }
  return (unsigned int)v5;
}
