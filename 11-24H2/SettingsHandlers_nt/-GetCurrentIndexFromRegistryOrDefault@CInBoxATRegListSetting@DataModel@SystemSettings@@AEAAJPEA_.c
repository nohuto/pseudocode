/*
 * XREFs of ?GetCurrentIndexFromRegistryOrDefault@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJPEA_K@Z @ 0x1800E046C
 * Callers:
 *     ?EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800DFDA0 (-EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?HandleNotification@CInBoxATRegListSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800E0D90 (-HandleNotification@CInBoxATRegListSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DFDC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegListSetting::GetCurrentIndexFromRegistryOrDefault(
        SystemSettings::DataModel::CInBoxATRegListSetting *this,
        unsigned __int64 *a2)
{
  __int64 v4; // rcx
  LSTATUS v5; // edi
  unsigned __int64 v6; // r9
  _QWORD *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 i; // rax
  char v12; // cl
  const char *v13; // r9
  int *v14; // rdx
  int v15[14]; // [rsp+0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v17; // [rsp+40h] [rbp+8h] BYREF
  DWORD v18; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = *((_QWORD *)this + 11);
  v17 = 0;
  v18 = 4;
  v5 = SHGetValueW(*(HKEY *)(v4 + 40), *(LPCWSTR *)(v4 + 48), *(LPCWSTR *)(v4 + 56), 0LL, &v17, &v18);
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  else
    v6 = (unsigned int)v5;
  if ( (v5 & 0xFFFFFFFD) != 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      823LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
      (const char *)v6);
  v7 = (_QWORD *)((char *)this + 264);
  if ( v5 || (v8 = *((_QWORD *)this + 32), v8 == *v7) )
  {
LABEL_11:
    for ( i = *((_QWORD *)this + 32); ; i += 40LL )
    {
      if ( i == *v7 )
      {
        v12 = 1;
        goto LABEL_17;
      }
      if ( *(_BYTE *)(i + 36) )
        break;
    }
    v12 = 0;
LABEL_17:
    if ( v12 )
    {
      try
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          848LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
          (const char *)0x8000FFFFLL,
          v15[8]);
      }
      catch ( ... )
      {
        v14 = v15;
        v14[16] = wil::details::in1diag3::Return_CaughtException(
                    *((wil::details::in1diag3 **)v14 + 7),
                    (void *)0x355,
                    (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
                    v13);
        return v17;
      }
    }
    *a2 = 0xCCCCCCCCCCCCCCCDuLL * ((i - *((_QWORD *)this + 32)) >> 3);
    return 0LL;
  }
  else
  {
    v9 = *((_QWORD *)this + 32);
    while ( *(_DWORD *)(v9 + 32) != v17 )
    {
      v9 += 40LL;
      if ( v9 == *v7 )
        goto LABEL_11;
    }
    *a2 = 0xCCCCCCCCCCCCCCCDuLL * ((v9 - v8) >> 3);
    return 0LL;
  }
}
