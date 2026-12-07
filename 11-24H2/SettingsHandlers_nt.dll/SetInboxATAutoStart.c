/*
 * XREFs of ?SetInboxATAutoStart@@YAJW4INBOXAT@@H@Z
 * Callers:
 *     ?DoSetValue@CInboxATAutoStartSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?DoSetValue@CInboxATPersistentRunStateSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?DoSetValue@ColorFilteringActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 *     ?DoSetValue@ScreenTintActiveSetting@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??0ATManager@@QEAA@H@Z
 *     ??1ATManager@@QEAA@XZ
 *     ??_GAccommodation@@QEAAPEAXI@Z
 *     ?Add@StartList@@QEAAJPEAVAccommodation@@@Z
 *     ?Compare@?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEBAHPEBG@Z
 *     ?IsInteractiveUser@CATUtils@@SAHXZ
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?Remove@StartList@@QEAAJPEAVAccommodation@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetNarratorAfterSigninResetCompleted@StartList@@SAXXZ
 *     _anonymous_namespace_::GetNameOfInboxAT
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SetInboxATAutoStart(int a1, int a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  int NameOfInboxAT; // eax
  unsigned int v7; // ebx
  unsigned __int16 *v8; // rsi
  unsigned __int16 **v9; // rbx
  int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  __int64 v15; // rdi
  _BYTE v17[368]; // [rsp+30h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]
  __int64 v19; // [rsp+1C0h] [rbp+C0h] BYREF
  unsigned __int16 *v20; // [rsp+1C8h] [rbp+C8h] BYREF

  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v20);
  NameOfInboxAT = anonymous_namespace_::GetNameOfInboxAT(a1, (__int64 *)&v20, v4, v5);
  v7 = NameOfInboxAT;
  v8 = v20;
  if ( NameOfInboxAT >= 0 )
  {
    if ( (unsigned int)CATUtils::IsInteractiveUser() )
    {
      v9 = (unsigned __int16 **)Accommodation::Open(v8);
      if ( !v9 )
      {
        v7 = -2147467259;
        goto LABEL_18;
      }
      ATManager::ATManager((ATManager *)v17, 1);
      if ( a2 )
      {
        v10 = StartList::Add((StartList *)v17, v9);
        if ( v10 < 0 )
        {
          v11 = 880LL;
LABEL_9:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v11,
            (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
            (const char *)(unsigned int)v10);
LABEL_10:
          ATManager::~ATManager((ATManager *)v17);
          Accommodation::`scalar deleting destructor'((Accommodation *)v9);
          v7 = v10;
          goto LABEL_18;
        }
        ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v19);
        v14 = anonymous_namespace_::GetNameOfInboxAT(0, &v19, v12, v13);
        v10 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            883LL,
            (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
            (const char *)(unsigned int)v14);
          ATL::CStringData::Release((ATL::CStringData *)(v19 - 24));
          goto LABEL_10;
        }
        v15 = v19;
        if ( !(unsigned int)ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::Compare(
                              &v20,
                              v19) )
        {
          StartList::SetNarratorAfterSigninResetCompleted();
        }
        ATL::CStringData::Release((ATL::CStringData *)(v15 - 24));
      }
      else
      {
        v10 = StartList::Remove((StartList *)v17, v9);
        if ( v10 < 0 )
        {
          v11 = 894LL;
          goto LABEL_9;
        }
      }
      ATManager::~ATManager((ATManager *)v17);
      Accommodation::`scalar deleting destructor'((Accommodation *)v9);
    }
    v7 = 0;
    goto LABEL_18;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    867LL,
    (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
    (const char *)(unsigned int)NameOfInboxAT);
LABEL_18:
  ATL::CStringData::Release((ATL::CStringData *)(v8 - 12));
  return v7;
}
