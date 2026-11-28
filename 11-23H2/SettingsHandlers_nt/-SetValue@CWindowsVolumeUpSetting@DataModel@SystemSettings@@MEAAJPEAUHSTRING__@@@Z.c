/*
 * XREFs of ?SetValue@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180056D70
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180057AC0 (-_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?SetSlateDefaultAT@@YAJPEAG@Z @ 0x180227D18 (-SetSlateDefaultAT@@YAJPEAG@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CWindowsVolumeUpSetting::SetValue(
        SystemSettings::DataModel::CWindowsVolumeUpSetting *this,
        HSTRING a2)
{
  int inited; // esi
  PCWSTR StringRawBuffer; // rax
  unsigned __int64 v6; // rdi
  LPCWCH *v7; // r14
  const WCHAR *v8; // rbp

  if ( *((_BYTE *)this + 464)
    || (inited = SystemSettings::DataModel::CWindowsVolumeUpSetting::_InitPossibleValues(this), inited >= 0) )
  {
    inited = -2147024809;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    v6 = 0LL;
    v7 = (LPCWCH *)((char *)this + 208);
    v8 = StringRawBuffer;
    while ( v6 < *((_QWORD *)this + 60) )
    {
      if ( CompareStringOrdinal(*v7, -1, v8, -1, 1) == 2 )
      {
        if ( v6 != *((_QWORD *)this + 59) )
        {
          inited = SetSlateDefaultAT((unsigned __int16 *)((unsigned __int64)v8 & -(__int64)(v6 != 0)));
          if ( inited >= 0 )
            *((_QWORD *)this + 59) = v6;
        }
        return (unsigned int)inited;
      }
      ++v6;
      ++v7;
    }
  }
  return (unsigned int)inited;
}
