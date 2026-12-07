/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@ShellItemLinkFitter@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z
 *     ?_UpdateShellLinksDesiredSize@ShellItemLinkFitter@@AEAA?AUtagSIZE@@QEAV?$CCoSimpleArray@PEAVElement@DirectUI@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAVElement@DirectUI@@@@@@JPEAVSurface@DirectUI@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  __int64 v15; // r12
  _DWORD *v16; // rax
  __int64 v17; // r14
  __int64 v18; // rcx
  __int64 *v19; // rdx
  __int64 v21; // [rsp+30h] [rbp-41h] BYREF
  int v22; // [rsp+38h] [rbp-39h]
  int v23; // [rsp+3Ch] [rbp-35h]
  __int64 v24; // [rsp+40h] [rbp-31h]
  int *v25; // [rsp+48h] [rbp-29h]
  __int64 v26; // [rsp+50h] [rbp-21h] BYREF
  __int64 v27; // [rsp+58h] [rbp-19h]
  __int64 v28; // [rsp+60h] [rbp-11h]
  __int64 v29; // [rsp+68h] [rbp-9h]
  int v30; // [rsp+70h] [rbp-1h] BYREF
  int v31; // [rsp+74h] [rbp+3h]
  __int64 v32; // [rsp+78h] [rbp+7h] BYREF

  v5 = (int)a4;
  v23 = (int)a4;
  v6 = a3;
  v22 = a3;
  v7 = a2;
  v25 = a2;
  v21 = a5;
  *a2 = a3;
  a2[1] = (int)a4;
  if ( a3 <= 0 || (int)a4 <= 0 )
  {
    return (struct tagSIZE)v7;
  }
  v32 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren((__int64)this, (__int64)&v32);
  v9 = Children;
  if ( !Children )
  {
    goto LABEL_33;
  }
  v10 = 0;
  v11 = 0;
  v12 = *Children & 0xFFFFFFF;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v24 = v12;
  if ( (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
              (__int64)&v26,
              v12) < 0 )
  {
    goto LABEL_32;
  }
  if ( !v12 )
  {
    goto LABEL_23;
  }
  v14 = 0LL;
  v15 = v21;
  do
  {
    if ( (*v9 & 0x10000000) != 0 )
    {
      v16 = (_DWORD *)*((_QWORD *)v9 + 1);
    }
    else
    {
      v16 = v9 + 2;
    }
    v17 = *(_QWORD *)&v16[v14];
    if ( (unsigned int)DirectUI::Element::GetLayoutPos(v17) != -3 )
    {
      DirectUI::Element::_UpdateDesiredSize(v17, (__int64)&v30, 0x7FFFFFFFLL, 0x7FFFFFFFLL, v15);
      if ( (struct DirectUI::IClassInfo *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 280LL))(v17) == ShellItemLink::s_pClassInfo )
      {
        v18 = v27;
        if ( v27 == v29 )
        {
          if ( (int)CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                      (__int64)&v26,
                      v27 + 1) < 0 )
          {
            goto LABEL_21;
          }
          v18 = v27;
        }
        v13 = v18 + 1;
        v27 = v13;
        v19 = (__int64 *)(v26 - 8 + 8 * v13);
        if ( v19 )
        {
          *v19 = v17;
        }
      }
      else if ( v30 >= 0 )
      {
        v10 += v30;
        if ( v31 >= 0 && v31 > v11 )
        {
          v11 = v31;
        }
      }
    }
LABEL_21:
    v14 += 2LL;
    --v24;
  }
  while ( v24 );
  v7 = v25;
  v6 = v22;
  v5 = v23;
LABEL_23:
  ShellItemLinkFitter::_UpdateShellLinksDesiredSize(v13, (__int64)&v21, (__int64)&v26, v6 - v10, v21);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v26);
  if ( (int)v21 >= 0 )
  {
    v10 += v21;
  }
  if ( v21 >= 0 && SHIDWORD(v21) > v11 )
  {
    v11 = HIDWORD(v21);
  }
  if ( v10 < v6 )
  {
    *v7 = v10;
  }
  if ( v11 < v5 )
  {
    v7[1] = v11;
  }
LABEL_32:
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)&v26);
LABEL_33:
  CValuePtr::Release((CValuePtr *)&v32);
  return (struct tagSIZE)v7;
}
