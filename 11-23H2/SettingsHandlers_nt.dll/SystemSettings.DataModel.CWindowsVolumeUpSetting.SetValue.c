/*
 * XREFs of ?SetValue@CWindowsVolumeUpSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitPossibleValues@CWindowsVolumeUpSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?SetSlateDefaultAT@@YAJPEAG@Z
 */

__int64 __fastcall SystemSettings::DataModel::CWindowsVolumeUpSetting::SetValue(
        SystemSettings::DataModel::CWindowsVolumeUpSetting *this,
        HSTRING a2,
        unsigned __int16 **a3)
{
  int inited; // esi
  PCWSTR StringRawBuffer; // rax
  unsigned __int64 v7; // rdi
  LPCWCH *v8; // r14
  const WCHAR *v9; // rbp
  __int64 v10; // rdx
  __int64 v11; // r8
  unsigned __int16 *v12; // r9

  if ( *((_BYTE *)this + 464)
    || (inited = SystemSettings::DataModel::CWindowsVolumeUpSetting::_InitPossibleValues(
                   (unsigned __int16 **)this,
                   (__int64)a2,
                   a3),
        inited >= 0) )
  {
    inited = -2147024809;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    v7 = 0LL;
    v8 = (LPCWCH *)((char *)this + 208);
    v9 = StringRawBuffer;
    while ( v7 < *((_QWORD *)this + 60) )
    {
      if ( CompareStringOrdinal(*v8, -1, v9, -1, 1) == 2 )
      {
        if ( v7 != *((_QWORD *)this + 59) )
        {
          inited = SetSlateDefaultAT((char *)((unsigned __int64)v9 & -(__int64)(v7 != 0)), v10, v11, v12);
          if ( inited >= 0 )
          {
            *((_QWORD *)this + 59) = v7;
          }
        }
        return (unsigned int)inited;
      }
      ++v7;
      ++v8;
    }
  }
  return (unsigned int)inited;
}
