/*
 * XREFs of ??1CCoArrayOfStrings@@QEAA@XZ @ 0x180277278
 * Callers:
 *     _CDefFolderMenu::SetInvokeVerbs_::_1_::dtor$0 @ 0x180151659 (_CDefFolderMenu--SetInvokeVerbs_--_1_--dtor$0.c)
 *     _CDefFolderMenu::CDefFolderMenu_::_1_::dtor$2 @ 0x1801521CD (_CDefFolderMenu--CDefFolderMenu_--_1_--dtor$2.c)
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@PEAG$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAG@@V?$CSimpleArrayStandardCompareHelper@PEAG@@V?$CSimpleArrayStandardMergeHelper@PEAG@@@@QEAAXXZ @ 0x180034064 (-RemoveAll@-$CTSimpleArray@PEAG$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAG@@V-$CSimpleArrayStandardComp.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCoArrayOfStrings::~CCoArrayOfStrings(CCoArrayOfStrings *this)
{
  unsigned __int64 i; // rdi

  for ( i = 0LL; i < *((_QWORD *)this + 1); ++i )
  {
    CoTaskMemFree(*(LPVOID *)(*(_QWORD *)this + 8 * i));
    *(_QWORD *)(*(_QWORD *)this + 8 * i) = 0LL;
  }
  CoTaskMemFree(*(LPVOID *)this);
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  CTSimpleArray<unsigned short *,4294967294,CTPolicyCoTaskMem<unsigned short *>,CSimpleArrayStandardCompareHelper<unsigned short *>,CSimpleArrayStandardMergeHelper<unsigned short *>>::RemoveAll((__int64)this);
}
