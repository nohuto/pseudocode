/*
 * XREFs of ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z @ 0x180226AD4
 * Callers:
 *     ?DoGetValueAsyncWork@CInboxATAutoStartSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x180080730 (-DoGetValueAsyncWork@CInboxATAutoStartSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@AEBV01@@Z @ 0x1802261B0 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@AEBV01@@Z.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ @ 0x180226248 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ.c)
 *     ??_GAccommodation@@QEAAPEAXI@Z @ 0x1802263B4 (--_GAccommodation@@QEAAPEAXI@Z.c)
 *     ?Find@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAPEAU__POSITION@@PEBGPEAU3@@Z @ 0x180226808 (-Find@-$CAtlList@V-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V-$CElementTrait.c)
 *     _anonymous_namespace_::GetNameOfInboxAT @ 0x180226CA8 (_anonymous_namespace_--GetNameOfInboxAT.c)
 *     ?Release@CStringData@ATL@@QEAAXXZ @ 0x180227848 (-Release@CStringData@ATL@@QEAAXXZ.c)
 *     ??0ATManager@@QEAA@H@Z @ 0x180228100 (--0ATManager@@QEAA@H@Z.c)
 *     ??1ATManager@@QEAA@XZ @ 0x180228194 (--1ATManager@@QEAA@XZ.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1802289E0 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x18022A9A8 (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?IsInteractiveUser@CATUtils@@SAHXZ @ 0x18022DF2C (-IsInteractiveUser@CATUtils@@SAHXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetInboxATAutoStart(unsigned int a1, _DWORD *a2)
{
  int NameOfInboxAT; // eax
  unsigned int v5; // ebx
  unsigned __int16 *v6; // rdi
  struct Accommodation *v7; // rbx
  __int64 *v8; // rax
  _QWORD v10[47]; // [rsp+20h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]
  unsigned __int16 *v12; // [rsp+1A8h] [rbp+10h] BYREF
  __int64 v13; // [rsp+1B0h] [rbp+18h] BYREF
  struct Accommodation *v14; // [rsp+1B8h] [rbp+20h]

  *a2 = 0;
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v12);
  NameOfInboxAT = anonymous_namespace_::GetNameOfInboxAT(a1, &v12);
  v5 = NameOfInboxAT;
  v6 = v12;
  if ( NameOfInboxAT >= 0 )
  {
    if ( CATUtils::IsInteractiveUser() )
    {
      v7 = Accommodation::Open(v6);
      v14 = v7;
      if ( !v7 )
      {
        v5 = -2147467259;
        goto LABEL_8;
      }
      ATManager::ATManager((ATManager *)v10, 1);
      StartList::LoadSettings((StartList *)v10);
      v8 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
             &v13,
             v7);
      *a2 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
              v10,
              *v8) != 0LL;
      ATL::CStringData::Release((ATL::CStringData *)(v13 - 24));
      ATManager::~ATManager((ATManager *)v10);
      Accommodation::`scalar deleting destructor'(v7);
    }
    v5 = 0;
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x390,
    (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
    (const char *)(unsigned int)NameOfInboxAT);
LABEL_8:
  ATL::CStringData::Release((ATL::CStringData *)(v6 - 12));
  return v5;
}
