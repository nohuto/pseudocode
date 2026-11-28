/*
 * XREFs of ?_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z @ 0x18055E478
 * Callers:
 *     ?PositionItems@CItemPositioning@@QEAAXXZ @ 0x18055BF84 (-PositionItems@CItemPositioning@@QEAAXXZ.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_DropPositionPoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x18055D1BC (-_DropPositionPoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_DropScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x18055D1F0 (-_DropScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_GetPoints@CItemPositioning@@AEAAPEAUtagPOINT@@W4DPIWP@1@@Z @ 0x18055D63C (-_GetPoints@CItemPositioning@@AEAAPEAUtagPOINT@@W4DPIWP@1@@Z.c)
 *     ?_PositionItems@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x18055E3E0 (-_PositionItems@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z.c)
 */

void __fastcall CItemPositioning::_PositionItemsWithPoints(CItemPositioning *a1, int a2)
{
  struct tagPOINT *Points; // rax
  unsigned int v5; // esi
  struct tagPOINT *v6; // rbp
  struct tagPOINT *v7; // rbx
  struct tagPOINT *v8; // rcx
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  struct tagPOINT *v12; // r14
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // kr00_8
  __int64 v16; // rax
  int v17; // ecx
  unsigned int v18; // edx
  __int64 v19; // rt2
  struct tagPOINT *v20; // rdx
  struct tagPOINT *v21; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v22[4]; // [rsp+28h] [rbp-30h] BYREF
  int v23; // [rsp+2Ch] [rbp-2Ch]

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
      v21 = 0LL;
      if ( is_mul_ok(v9, 8uLL) && (int)CTLocalAllocPolicy::Alloc((void *)v9, 64, 8 * v9, (void **)&v21) >= 0 )
      {
        (*(void (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)a1 + 104LL))(*(_QWORD *)a1, v22);
        v12 = v21;
        if ( *((_DWORD *)a1 + 6) )
        {
          do
          {
            v13 = v5;
            v15 = *(int *)(Global_WindowsStorage_Untyped_rgshil(v11, v10) + 48);
            v14 = HIDWORD(v15);
            LODWORD(v14) = v15 % -2;
            v12[v5].x = v15 / -2;
            v16 = Global_WindowsStorage_Untyped_rgshil(4294967294LL, v14);
            v17 = v5 * v23;
            ++v5;
            v18 = *(int *)(v16 + 52) >> 31;
            LODWORD(v16) = *(_DWORD *)(v16 + 52);
            v10 = v18;
            v19 = __SPAIR64__(v18, v16) % 2;
            LODWORD(v16) = __SPAIR64__(v18, v16) / 2;
            LODWORD(v10) = v19;
            v11 = (unsigned int)(v17 - v16);
            v12[v13].y = v11;
          }
          while ( v5 < *((_DWORD *)a1 + 6) );
        }
        CItemPositioning::_DropScalePoints(a1, v12);
        CItemPositioning::_DropPositionPoints(a1, v12);
        CItemPositioning::_PositionItems(a1, v20);
        v8 = v12;
        goto LABEL_5;
      }
    }
  }
  CItemPositioning::_PositionItems(a1, 0LL);
}
