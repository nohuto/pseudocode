/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x1805854B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18006D0D4 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x1800BAB5C (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z @ 0x1801AF56C (-_EnsureCapacity@-$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAU_.c)
 *     ?_UpdateShellLinksDesiredSize@ShellItemLinkFitter@@AEAA?AUtagSIZE@@QEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@JPEAVSurface@DirectUI@@@Z @ 0x180585804 (-_UpdateShellLinksDesiredSize@ShellItemLinkFitter@@AEAA-AUtagSIZE@@QEAV-$CCoSimpleArray@PEAVElem.c)
 */

// Hidden C++ exception states: #wind=4
struct tagSIZE __fastcall ShellItemLinkFitter::_SelfLayoutUpdateDesiredSize(
        ShellItemLinkFitter *this,
        int *a2,
        int a3,
        struct DirectUI::Surface *a4,
        __int64 a5)
{
  int v5; // r13d
  int v6; // r12d
  int *v7; // rsi
  _DWORD *Children; // rax
  _DWORD *v9; // r15
  int v10; // edi
  int v11; // ebx
  unsigned int v12; // r14d
  __int64 v13; // rcx
  __int64 v14; // rsi
  _DWORD *v15; // rax
  DirectUI::Element *v16; // r14
  __int64 v17; // rcx
  DirectUI::Element **v18; // rdx
  __int64 v20; // [rsp+30h] [rbp-41h] BYREF
  int v21; // [rsp+38h] [rbp-39h]
  int v22; // [rsp+3Ch] [rbp-35h]
  __int64 v23; // [rsp+40h] [rbp-31h]
  int *v24; // [rsp+48h] [rbp-29h]
  __int64 v25; // [rsp+50h] [rbp-21h] BYREF
  __int64 v26; // [rsp+58h] [rbp-19h]
  __int64 v27; // [rsp+60h] [rbp-11h]
  __int64 v28; // [rsp+68h] [rbp-9h]
  int v29; // [rsp+70h] [rbp-1h] BYREF
  int v30; // [rsp+74h] [rbp+3h]
  DirectUI::Value *v31; // [rsp+78h] [rbp+7h] BYREF

  v5 = (int)a4;
  v22 = (int)a4;
  v6 = a3;
  v21 = a3;
  v7 = a2;
  v24 = a2;
  v20 = a5;
  *a2 = a3;
  a2[1] = (int)a4;
  if ( a3 <= 0 || (int)a4 <= 0 )
    return (struct tagSIZE)v7;
  v31 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v31);
  v9 = Children;
  if ( !Children )
    goto LABEL_33;
  v10 = 0;
  v11 = 0;
  v12 = *Children & 0xFFFFFFF;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v23 = v12;
  if ( (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
              (__int64)&v25,
              v12) < 0 )
    goto LABEL_32;
  if ( !v12 )
    goto LABEL_23;
  v14 = 0LL;
  do
  {
    if ( (*v9 & 0x10000000) != 0 )
      v15 = (_DWORD *)*((_QWORD *)v9 + 1);
    else
      v15 = v9 + 2;
    v16 = *(DirectUI::Element **)&v15[v14];
    if ( DirectUI::Element::GetLayoutPos(v16) != -3 )
    {
      DirectUI::Element::_UpdateDesiredSize(v16, (unsigned int)&v29, 0x7FFFFFFF, (struct DirectUI::Surface *)0x7FFFFFFF);
      if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v16 + 280LL))(v16) == ShellItemLink::s_pClassInfo )
      {
        v17 = v26;
        if ( v26 == v28 )
        {
          if ( (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                      (__int64)&v25,
                      v26 + 1) < 0 )
            goto LABEL_21;
          v17 = v26;
        }
        v13 = v17 + 1;
        v26 = v13;
        v18 = (DirectUI::Element **)(v25 - 8 + 8 * v13);
        if ( v18 )
          *v18 = v16;
      }
      else if ( v29 >= 0 )
      {
        v10 += v29;
        if ( v30 >= 0 && v30 > v11 )
          v11 = v30;
      }
    }
LABEL_21:
    v14 += 2LL;
    --v23;
  }
  while ( v23 );
  v7 = v24;
  v6 = v21;
  v5 = v22;
LABEL_23:
  ShellItemLinkFitter::_UpdateShellLinksDesiredSize(v13, (unsigned int)&v20, (unsigned int)&v25, v6 - v10, v20);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v25);
  if ( (int)v20 >= 0 )
    v10 += v20;
  if ( v20 >= 0 && SHIDWORD(v20) > v11 )
    v11 = HIDWORD(v20);
  if ( v10 < v6 )
    *v7 = v10;
  if ( v11 < v5 )
    v7[1] = v11;
LABEL_32:
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v25);
LABEL_33:
  CValuePtr::Release(&v31);
  return (struct tagSIZE)v7;
}
