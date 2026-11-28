/*
 * XREFs of ?GetCurrentIndexFromRegistryOrDefault@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJPEA_K@Z @ 0x18008100C
 * Callers:
 *     ?EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180080A10 (-EnsureInitialized@CInBoxATRegListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?HandleNotification@CInBoxATRegListSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800816B0 (-HandleNotification@CInBoxATRegListSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATRegListSetting::GetCurrentIndexFromRegistryOrDefault(
        SystemSettings::DataModel::CInBoxATRegListSetting *this,
        unsigned __int64 *a2)
{
  __int64 v4; // rcx
  LSTATUS v5; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  char v14; // dl
  const char *v15; // r9
  int *v16; // rdx
  int v17[14]; // [rsp+0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD v19; // [rsp+40h] [rbp+8h] BYREF
  int v20; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = *((_QWORD *)this + 11);
  v19 = 4;
  v5 = SHGetValueW(*(HKEY *)(v4 + 40), *(LPCWSTR *)(v4 + 48), *(LPCWSTR *)(v4 + 56), 0LL, &v20, &v19);
  if ( v5 > 0 )
    v6 = (unsigned __int16)v5 | 0x80070000;
  else
    v6 = (unsigned int)v5;
  if ( (v5 & 0xFFFFFFFD) != 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x27A,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
      (const char *)v6);
  if ( v5 || (v7 = *((_QWORD *)this + 32), v8 = *((_QWORD *)this + 33), v7 == v8) )
  {
LABEL_13:
    v11 = *((_QWORD *)this + 32);
    v12 = *((_QWORD *)this + 33);
    v13 = v11;
    if ( v11 == v12 )
    {
LABEL_16:
      v14 = 1;
    }
    else
    {
      while ( !*(_BYTE *)(v13 + 36) )
      {
        v13 += 40LL;
        if ( v13 == v12 )
          goto LABEL_16;
      }
      v14 = 0;
    }
    if ( v14 )
    {
      try
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          659LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
          (const char *)0x8000FFFFLL,
          v17[8]);
      }
      catch ( ... )
      {
        v16 = v17;
        v16[16] = wil::details::in1diag3::Return_CaughtException(
                    *((wil::details::in1diag3 **)v16 + 7),
                    (void *)0x298,
                    (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\acccommon.cpp",
                    v15);
        return v19;
      }
    }
    *a2 = 0xCCCCCCCCCCCCCCCDuLL * ((v13 - v11) >> 3);
    return 0LL;
  }
  else
  {
    v9 = *((_QWORD *)this + 32);
    while ( *(_DWORD *)(v9 + 32) != v20 )
    {
      v9 += 40LL;
      if ( v9 == v8 )
        goto LABEL_13;
    }
    *a2 = 0xCCCCCCCCCCCCCCCDuLL * ((v9 - v7) >> 3);
    return 0LL;
  }
}
