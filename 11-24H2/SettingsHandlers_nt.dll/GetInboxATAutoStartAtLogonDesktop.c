/*
 * XREFs of ?GetInboxATAutoStartAtLogonDesktop@@YAJW4INBOXAT@@PEAH@Z
 * Callers:
 *     ?DoGetValueAsyncWork@CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@UEAAXXZ
 * Callees:
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@XZ
 *     ?Find@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEBAPEAU__POSITION@@PEBGPEAU3@@Z
 *     ?GetLogonConfigList@StartList@@SAXAEAV?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@@Z
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?RemoveAll@?$CAtlList@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _anonymous_namespace_::GetNameOfInboxAT
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetInboxATAutoStartAtLogonDesktop(int a1, _DWORD *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  int NameOfInboxAT; // eax
  __int64 v7; // rdx
  unsigned int v8; // edi
  __int64 v9; // rbx
  __int128 v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+30h] [rbp-28h]
  __int128 v13; // [rsp+38h] [rbp-20h]
  int v14; // [rsp+48h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v16; // [rsp+68h] [rbp+10h] BYREF

  *a2 = 0;
  ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(&v16);
  NameOfInboxAT = anonymous_namespace_::GetNameOfInboxAT(a1, &v16, v4, v5);
  v8 = NameOfInboxAT;
  v9 = v16;
  if ( NameOfInboxAT >= 0 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 10;
    StartList::GetLogonConfigList((__int64 *)&v11, v7);
    *a2 = ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::Find(
            &v11,
            v9) != 0LL;
    ATL::CAtlList<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>>::RemoveAll((__int64 *)&v11);
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      963LL,
      (__int64)"enduser\\ezap\\easeofaccess\\atmanager\\atlist.cpp",
      (const char *)(unsigned int)NameOfInboxAT);
  }
  ATL::CStringData::Release((ATL::CStringData *)(v9 - 24));
  return v8;
}
