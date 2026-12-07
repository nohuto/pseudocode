/*
 * XREFs of ?GetInboxATAutoStart@@YAJW4INBOXAT@@PEAH@Z
 * Callers:
 *     ?DoGetValueAsyncWork@CInboxATAutoStartSetting@DataModel@SystemSettings@@UEAAXXZ
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@AEBV01@@Z
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ??0ATManager@@QEAA@H@Z
 *     ??1ATManager@@QEAA@XZ
 *     ??_GAccommodation@@QEAAPEAXI@Z
 *     ?Find@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAPEAU__POSITION@@PEBGPEAU3@@Z
 *     ?IsInteractiveUser@CATUtils@@SAHXZ
 *     ?LoadSettings@StartList@@AEAAJXZ
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _anonymous_namespace_::GetNameOfInboxAT
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall GetInboxATAutoStart(int a1, _DWORD *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  int NameOfInboxAT; // eax
  unsigned int v7; // ebx
  unsigned __int16 *v8; // rdi
  struct Accommodation *v9; // rbx
  __int64 *v10; // rax
  _QWORD v12[47]; // [rsp+20h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]
  unsigned __int16 *v14; // [rsp+1A8h] [rbp+10h] BYREF
  __int64 v15; // [rsp+1B0h] [rbp+18h] BYREF
  struct Accommodation *v16; // [rsp+1B8h] [rbp+20h]

  *a2 = 0;
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v14);
  NameOfInboxAT = anonymous_namespace_::GetNameOfInboxAT(a1, (__int64 *)&v14, v4, v5);
  v7 = NameOfInboxAT;
  v8 = v14;
  if ( NameOfInboxAT >= 0 )
  {
    if ( (unsigned int)CATUtils::IsInteractiveUser() )
    {
      v9 = Accommodation::Open(v8);
      v16 = v9;
      if ( !v9 )
      {
        v7 = -2147467259;
        goto LABEL_8;
      }
      ATManager::ATManager((ATManager *)v12, 1);
      StartList::LoadSettings((StartList *)v12);
      v10 = ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
              &v15,
              v9);
      *a2 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
              v12,
              *v10) != 0LL;
      ATL::CStringData::Release((ATL::CStringData *)(v15 - 24));
      ATManager::~ATManager((ATManager *)v12);
      Accommodation::`scalar deleting destructor'(v9);
    }
    v7 = 0;
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    912LL,
    (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
    (const char *)(unsigned int)NameOfInboxAT);
LABEL_8:
  ATL::CStringData::Release((ATL::CStringData *)(v8 - 12));
  return v7;
}
