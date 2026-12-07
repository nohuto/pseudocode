/*
 * XREFs of ?_InitSource@CAssocExtensionElement@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProgidArray@@QEAA@XZ
 *     ?_QuerySourceCreateFromKey@@YAJPEAUHKEY__@@PEBGHPEAPEAUIQuerySource@@@Z
 *     ?CreateStateRepoProgidArray@StateRepoHelpers@@YAJW4AssociationType@Launch@Internal@System@Windows@@PEBGAEAVCProgidArray@@@Z
 *     ?CreateStateRepositoryQuerySource@StateRepoHelpers@@YAJPEBG0PEAPEAUIQuerySource@@@Z
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@GV?$CTPolicyCoTaskMem@G@@VCSimpleArrayCaseInsensitiveOrdinalStringCompareHelper@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CAssocExtensionElement::_InitSource(CAssocExtensionElement *this, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rdi
  __int64 v5; // rcx
  int StateRepoProgidArray; // edi
  struct IQuerySource **v7; // r9
  int StateRepositoryQuerySource; // eax
  unsigned int v10; // ebx
  StateRepoHelpers **v11; // [rsp+20h] [rbp-30h] BYREF
  __int64 v12; // [rsp+28h] [rbp-28h]
  __int128 v13; // [rsp+30h] [rbp-20h]
  char v14; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  v4 = (_QWORD *)((char *)this + 208);
  if ( (int)_QuerySourceCreateFromKey(
              *((_QWORD *)this + 7),
              *((const unsigned __int16 **)this + 6),
              a3,
              (struct IQuerySource **)this + 26) >= 0 )
  {
    v5 = *((_QWORD *)this + 3);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    *((_QWORD *)this + 3) = *v4;
    *v4 = 0LL;
    return 0LL;
  }
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  StateRepoProgidArray = StateRepoHelpers::CreateStateRepoProgidArray(
                           0,
                           *((const WCHAR **)this + 6),
                           (CProgidArray *)&v11);
  if ( StateRepoProgidArray < 0 )
  {
LABEL_8:
    CProgidArray::~CProgidArray((CProgidArray *)&v11);
    return (unsigned int)StateRepoProgidArray;
  }
  if ( v12 != 1 )
  {
    StateRepoProgidArray = -2147023741;
    goto LABEL_8;
  }
  StateRepositoryQuerySource = StateRepoHelpers::CreateStateRepositoryQuerySource(
                                 *v11,
                                 *((const unsigned __int16 **)this + 6),
                                 (unsigned __int16 *)this + 12,
                                 v7);
  v10 = StateRepositoryQuerySource;
  if ( StateRepositoryQuerySource < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2619LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
      (const char *)(unsigned int)StateRepositoryQuerySource);
    CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(&v11);
    CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v11);
    return v10;
  }
  CSimplePointerArray<unsigned short,CTPolicyCoTaskMem<unsigned short>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper>::RemoveAndReleaseAll(&v11);
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayCaseInsensitiveOrdinalStringCompareHelper,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)&v11);
  return 0LL;
}
