/*
 * XREFs of ?_InitSource@CAssocExtensionElement@@MEAAJXZ @ 0x180270C70
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ @ 0x180012564 (-RemoveAndReleaseAll@-$CSimplePointerArray@GV-$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitive.c)
 *     ?CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Windows@@PEBGAEAVCProgidArray@@@Z @ 0x18001269C (-CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Window.c)
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z @ 0x180012B94 (-_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z.c)
 *     ?IsStateRepoAuthoritative@StateRepoHelpers@@YA_NXZ @ 0x180012C18 (-IsStateRepoAuthoritative@StateRepoHelpers@@YA_NXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x180034064 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z @ 0x180212048 (-CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAssocExtensionElement::_InitSource(CAssocExtensionElement *this)
{
  bool IsStateRepoAuthoritative; // al
  __int64 v3; // r8
  const unsigned __int16 *v4; // rdx
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  int StateRepoProgidArray; // edi
  struct IQuerySource **v8; // r9
  int v9; // eax
  __int64 v11; // r8
  struct IQuerySource **v12; // r9
  const unsigned __int16 *v13; // rdx
  int StateRepositoryQuerySource; // eax
  _QWORD *v15; // rsi
  __int64 v16; // rcx
  StateRepoHelpers **v17; // [rsp+20h] [rbp-30h] BYREF
  __int64 v18; // [rsp+28h] [rbp-28h]
  __int128 v19; // [rsp+30h] [rbp-20h]
  char v20; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  IsStateRepoAuthoritative = StateRepoHelpers::IsStateRepoAuthoritative(this);
  v4 = (const unsigned __int16 *)*((_QWORD *)this + 6);
  if ( IsStateRepoAuthoritative )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0;
    StateRepoProgidArray = StateRepoHelpers::CreateStateRepoProgidArray(0, (__int64)v4, (CProgidArray *)&v17);
    if ( StateRepoProgidArray < 0 )
      goto LABEL_11;
    v13 = (const unsigned __int16 *)*((_QWORD *)this + 6);
    if ( v18 == 1 )
    {
      StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                     *v17,
                                     v13,
                                     (unsigned __int16 *)this + 12,
                                     v12);
      StateRepoProgidArray = StateRepositoryQuerySource;
      if ( StateRepositoryQuerySource < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA35,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          (const char *)(unsigned int)StateRepositoryQuerySource);
        goto LABEL_11;
      }
    }
    else
    {
      v15 = (_QWORD *)((char *)this + 208);
      StateRepoProgidArray = _QuerySourceCreateFromKey(*((HKEY *)this + 7), v13, v11, (struct IQuerySource **)this + 26);
      if ( StateRepoProgidArray < 0 )
        goto LABEL_11;
      v16 = *((_QWORD *)this + 3);
      if ( v16 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      *((_QWORD *)this + 3) = *v15;
      *v15 = 0LL;
    }
  }
  else
  {
    v5 = (_QWORD *)((char *)this + 208);
    if ( (int)_QuerySourceCreateFromKey(*((HKEY *)this + 7), v4, v3, (struct IQuerySource **)this + 26) >= 0 )
    {
      v6 = *((_QWORD *)this + 3);
      if ( v6 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      *((_QWORD *)this + 3) = *v5;
      *v5 = 0LL;
      return 0LL;
    }
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0;
    StateRepoProgidArray = StateRepoHelpers::CreateStateRepoProgidArray(0, *((_QWORD *)this + 6), (CProgidArray *)&v17);
    if ( StateRepoProgidArray < 0 )
    {
LABEL_11:
      CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&v17);
      CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v17);
      return (unsigned int)StateRepoProgidArray;
    }
    if ( v18 != 1 )
    {
      StateRepoProgidArray = -2147023741;
      goto LABEL_11;
    }
    v9 = StateRepoHelpers::CreateStateRepositoryQuerySource(
           *v17,
           *((const unsigned __int16 **)this + 6),
           (unsigned __int16 *)this + 12,
           v8);
    StateRepoProgidArray = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xA2C,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        (const char *)(unsigned int)v9);
      goto LABEL_11;
    }
  }
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll((__int64)&v17);
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v17);
  return 0LL;
}
