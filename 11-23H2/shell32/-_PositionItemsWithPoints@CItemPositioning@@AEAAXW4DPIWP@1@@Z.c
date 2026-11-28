/*
 * XREFs of ?_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z @ 0x18055DB98
 * Callers:
 *     ?PositionItems@CItemPositioning@@QEAAXXZ @ 0x18055B6A4 (-PositionItems@CItemPositioning@@QEAAXXZ.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DBEB4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DropPositionPoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x18055C8DC (-_DropPositionPoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_DropScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x18055C910 (-_DropScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_GetPoints@CItemPositioning@@AEAAPEAUtagPOINT@@W4DPIWP@1@@Z @ 0x18055CD5C (-_GetPoints@CItemPositioning@@AEAAPEAUtagPOINT@@W4DPIWP@1@@Z.c)
 *     ?_PositionItems@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x18055DB00 (-_PositionItems@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 */

void __fastcall CItemPositioning::_PositionItemsWithPoints(CItemPositioning *a1, int a2)
{
  struct tagPOINT *Points; // rax
  unsigned int v5; // esi
  struct tagPOINT *v6; // rbp
  struct tagPOINT *v7; // rbx
  struct tagPOINT *v8; // rcx
  unsigned __int64 v9; // rcx
  __int64 v10; // rcx
  struct tagPOINT *v11; // r14
  __int64 v12; // rbx
  __int64 v13; // rax
  int v14; // ecx
  struct tagPOINT *v15; // rdx
  struct tagPOINT *v16; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v17[4]; // [rsp+28h] [rbp-30h] BYREF
  int v18; // [rsp+2Ch] [rbp-2Ch]

  Points = (struct tagPOINT *)CItemPositioning::_GetPoints((__int64)a1, a2);
  v5 = 0;
  v6 = Points;
  if ( Points )
  {
    v7 = Points + 1;
    if ( a2 == 1 )
    {
      CItemPositioning::_DropScalePoints(a1, Points + 1);
      CItemPositioning::_DropPositionPoints(a1, v7);
    }
    CItemPositioning::_PositionItems(a1, v7);
    v8 = v6;
LABEL_5:
    LocalFree(v8);
    return;
  }
  if ( *((_QWORD *)a1 + 5) )
  {
    if ( *((_DWORD *)a1 + 6) <= 0xAu )
    {
      v9 = *((unsigned int *)a1 + 6);
      v16 = 0LL;
      if ( is_mul_ok(v9, 8uLL) && (int)CTLocalAllocPolicy::Alloc((void *)v9, 64, 8 * v9, (void **)&v16) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)a1 + 104LL))(*(_QWORD *)a1, v17);
        v11 = v16;
        if ( *((_DWORD *)a1 + 6) )
        {
          do
          {
            v12 = v5;
            v11[v5].x = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil(v10) + 48) / -2;
            v13 = Global_WindowsStorage_Untyped_rgshil(4294967294LL);
            v14 = v5 * v18;
            ++v5;
            v10 = (unsigned int)(v14 - *(_DWORD *)(v13 + 52) / 2);
            v11[v12].y = v10;
          }
          while ( v5 < *((_DWORD *)a1 + 6) );
        }
        CItemPositioning::_DropScalePoints(a1, v11);
        CItemPositioning::_DropPositionPoints(a1, v11);
        CItemPositioning::_PositionItems(a1, v15);
        v8 = v11;
        goto LABEL_5;
      }
    }
  }
  CItemPositioning::_PositionItems(a1, 0LL);
}
