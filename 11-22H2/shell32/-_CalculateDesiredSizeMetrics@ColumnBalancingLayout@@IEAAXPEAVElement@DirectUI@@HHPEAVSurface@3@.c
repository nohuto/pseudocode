/*
 * XREFs of ?_CalculateDesiredSizeMetrics@ColumnBalancingLayout@@IEAAXPEAVElement@DirectUI@@HHPEAVSurface@3@PEAH2@Z @ 0x1805BDE34
 * Callers:
 *     ?UpdateDesiredSize@ColumnBalancingLayout@@UEAA?AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@@Z @ 0x1805BDC40 (-UpdateDesiredSize@ColumnBalancingLayout@@UEAA-AUtagSIZE@@PEAVElement@DirectUI@@HHPEAVSurface@4@.c)
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x180019EC8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180041DE0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

void __fastcall ColumnBalancingLayout::_CalculateDesiredSizeMetrics(
        DirectUI **this,
        struct DirectUI::Element *a2,
        int a3,
        unsigned int a4,
        struct DirectUI::Surface *a5,
        int *a6,
        int *a7)
{
  __int64 LayoutChildCount; // r15
  __int64 Children; // rbx
  void *v11; // rdx
  int v12; // r13d
  unsigned int v13; // ebp
  __int64 v14; // rdi
  const struct tagRECT *Margin; // rbx
  DirectUI *v16; // rax
  DirectUI *v17; // r8
  int v18; // eax
  int v19; // eax
  int v20; // r13d
  int v21; // ebx
  int v22; // ecx
  DirectUI::Element *ChildFromLayoutIndex; // [rsp+38h] [rbp-90h]
  __int64 v26; // [rsp+50h] [rbp-78h]
  char v27; // [rsp+58h] [rbp-70h] BYREF
  struct DirectUI::Value *v28; // [rsp+60h] [rbp-68h] BYREF
  DirectUI::Value *v29; // [rsp+68h] [rbp-60h] BYREF

  *a6 = 0;
  *a7 = 0;
  LayoutChildCount = DirectUI::Layout::GetLayoutChildCount((DirectUI::Layout *)this, a2);
  Children = DirectUI::Element::GetChildren(a2, &v29);
  v26 = Children;
  DirectUI::HFree(this[4], v11);
  v12 = 0;
  this[4] = (DirectUI *)wil::details::heap_allocator::allocate(28 * LayoutChildCount);
  v13 = 0;
  if ( (_DWORD)LayoutChildCount )
  {
    v14 = 0LL;
    do
    {
      ChildFromLayoutIndex = (DirectUI::Element *)DirectUI::Layout::GetChildFromLayoutIndex(this, a2, v13, Children);
      Margin = DirectUI::Element::GetMargin(ChildFromLayoutIndex, &v28);
      *(_QWORD *)((char *)this[4] + v14) = **(_QWORD **)&DirectUI::Element::_UpdateDesiredSize(
                                                           ChildFromLayoutIndex,
                                                           (unsigned int)&v27,
                                                           a3,
                                                           (struct DirectUI::Surface *)a4);
      *(struct tagRECT *)((char *)this[4] + v14 + 8) = *Margin;
      v16 = this[4];
      if ( *(int *)((char *)v16 + v14 + 4) <= 0 )
      {
        *(_DWORD *)((char *)v16 + v14 + 12) = 0;
        *(_DWORD *)((char *)this[4] + v14 + 8) = 0;
        *(_DWORD *)((char *)this[4] + v14 + 20) = 0;
        *(_DWORD *)((char *)this[4] + v14 + 16) = 0;
      }
      v17 = this[4];
      v18 = *((_DWORD *)this + 10);
      if ( v18 <= *(_DWORD *)((char *)v17 + v14)
                + *(_DWORD *)((char *)v17 + v14 + 8)
                + *(_DWORD *)((char *)v17 + v14 + 16) )
        v18 = *(_DWORD *)((char *)v17 + v14) + *(_DWORD *)((char *)v17 + v14 + 8) + *(_DWORD *)((char *)v17 + v14 + 16);
      *((_DWORD *)this + 10) = v18;
      v19 = *a6;
      if ( v12 <= *(_DWORD *)((char *)v17 + v14 + 12) )
        v12 = *(_DWORD *)((char *)v17 + v14 + 12);
      v20 = *(_DWORD *)((char *)v17 + v14 + 4) + *(_DWORD *)((char *)v17 + v14 + 20) + v12;
      v21 = v20;
      if ( v19 <= v20 )
        v19 = v20;
      *a6 = v19;
      v12 = *(_DWORD *)((char *)this[4] + v14 + 20);
      *(_DWORD *)((char *)this[4] + v14 + 24) = DirectUI::Element::GetLayoutPos(ChildFromLayoutIndex) == 0;
      if ( !*(_DWORD *)((char *)this[4] + v14 + 24) )
      {
        v22 = v21 + *a7;
        *a7 = v22;
        if ( v13 != (_DWORD)LayoutChildCount - 1 )
          *a7 = v22 - *(_DWORD *)((char *)this[4] + v14 + 20);
      }
      DirectUI::Value::Release(v28);
      Children = v26;
      ++v13;
      v14 += 28LL;
    }
    while ( v13 < (unsigned int)LayoutChildCount );
  }
  DirectUI::Value::Release(v29);
}
