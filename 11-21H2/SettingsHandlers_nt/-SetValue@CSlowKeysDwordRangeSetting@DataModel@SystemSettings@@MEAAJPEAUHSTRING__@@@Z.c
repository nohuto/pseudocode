/*
 * XREFs of ?SetValue@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180071870
 * Callers:
 *     <none>
 * Callees:
 *     ?SetSlowKeySeconds@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJPEBGK@Z @ 0x180071470 (-SetSlowKeySeconds@CFilterKeyboardSettingHelper@DataModel@SystemSettings@@QEAAJPEBGK@Z.c)
 *     ?_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180071AFC (-_DoInitialization@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetValue(
        SystemSettings::DataModel::CSlowKeysDwordRangeSetting *this,
        HSTRING a2)
{
  int v4; // ebx
  PCWSTR StringRawBuffer; // rax
  SystemSettings::DataModel::CFilterKeyboardSettingHelper *v6; // rcx
  unsigned __int64 v7; // r15
  const WCHAR **v8; // rbp
  const WCHAR *v9; // r12
  unsigned __int64 v10; // rsi
  const WCHAR **v11; // r14
  const WCHAR *v12; // r8
  int v13; // r9d
  const WCHAR *v14; // rax
  const WCHAR *v15; // rcx
  __int64 v16; // rsi
  LSTATUS v17; // eax
  int pvData; // [rsp+60h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 32) )
    v4 = 0;
  else
    v4 = SystemSettings::DataModel::CSlowKeysDwordRangeSetting::_DoInitialization(this);
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v7 = *((_QWORD *)this + 32);
  v8 = 0LL;
  v9 = StringRawBuffer;
  v10 = 0LL;
  if ( !v7 )
    return (unsigned int)-2147024809;
  do
  {
    if ( !v8 )
    {
      v11 = *(const WCHAR ***)(*((_QWORD *)this + 31) + 8 * v10);
      if ( v9 )
      {
        v12 = v9;
        v13 = -1;
      }
      else
      {
        v12 = &pszDefault;
        v13 = 0;
      }
      v14 = v11[1];
      if ( v14 == (const WCHAR *)-1LL )
      {
        if ( *v11 )
        {
          do
            v14 = (const WCHAR *)((char *)v14 + 1);
          while ( (*v11)[(_QWORD)v14] );
        }
        else
        {
          LODWORD(v14) = 0;
        }
      }
      v15 = &pszDefault;
      if ( *v11 )
        v15 = *v11;
      if ( CompareStringOrdinal(v15, (int)v14, v12, v13, 1) == 2 )
        v8 = v11;
    }
    ++v10;
  }
  while ( v10 < v7 );
  if ( !v8 )
    return (unsigned int)-2147024809;
  if ( *((const WCHAR ***)this + 30) != v8 )
  {
    v16 = *((_QWORD *)this + 11);
    pvData = *((_DWORD *)v8 + 6);
    v4 = SystemSettings::DataModel::CFilterKeyboardSettingHelper::SetSlowKeySeconds(
           v6,
           *(const unsigned __int16 **)(v16 + 48),
           pvData);
    if ( v4 >= 0 )
    {
      v17 = SHSetValueW(*(HKEY *)(v16 + 32), *(LPCWSTR *)(v16 + 40), *(LPCWSTR *)(v16 + 48), 4u, &pvData, 4u);
      if ( v17 )
      {
        if ( v17 > 0 )
          return (unsigned __int16)v17 | 0x80070000;
        return (unsigned int)v17;
      }
      *((_QWORD *)this + 30) = v8;
      v17 = SHSetValueW(*(HKEY *)(v16 + 32), *(LPCWSTR *)(v16 + 40), *(LPCWSTR *)(v16 + 56), 4u, &pvData, 4u);
      if ( v17 )
      {
        if ( v17 > 0 )
          return (unsigned __int16)v17 | 0x80070000;
        return (unsigned int)v17;
      }
    }
  }
  return (unsigned int)v4;
}
