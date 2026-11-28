/*
 * XREFs of ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x180580B44
 * Callers:
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x1805806E0 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x180020EF8 (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x18057AE00 (-DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z.c)
 *     ?FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@_N@Z @ 0x18057B3B8 (-FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@_.c)
 *     ?_AddObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@H@Z @ 0x18057F024 (-_AddObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@H@Z.c)
 *     ?_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@@Z @ 0x18057F118 (-_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder.c)
 *     ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z @ 0x1805811D4 (-_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@.c)
 *     ?_ShouldQuit@CEnumTask@@AEAAJXZ @ 0x18058151C (-_ShouldQuit@CEnumTask@@AEAAJXZ.c)
 *     ?_SortItems@CEnumTask@@AEAAXPEAV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z @ 0x180581638 (-_SortItems@CEnumTask@@AEAAXPEAV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z.c)
 *     DSA_Clone @ 0x18068B680 (DSA_Clone.c)
 */

BOOL __fastcall CEnumTask::_IncrFillEnumToView(HDSA *this, struct _DSA *a2, HDSA *a3, struct _DSA *a4, int a5)
{
  struct IUnknown *v6; // r12
  HDSA *v8; // r15
  int *v9; // rax
  int v10; // ecx
  int v11; // r14d
  int v12; // edi
  int v13; // esi
  PVOID ItemPtr; // r12
  struct _DSA *v15; // rcx
  int v16; // edx
  PVOID v17; // rax
  int v18; // esi
  int i; // edi
  const struct tagITEMKEY *v20; // rax
  struct _DSA *v21; // rdi
  struct _DSA *v22; // rcx
  struct _DSA *v23; // rax
  struct IShellFolder2 *v25; // [rsp+20h] [rbp-58h]
  HDSA *v26; // [rsp+30h] [rbp-48h] BYREF
  struct IUnknown *v27; // [rsp+38h] [rbp-40h] BYREF
  LPARAM lParam; // [rsp+40h] [rbp-38h] BYREF
  HDSA v29; // [rsp+48h] [rbp-30h]
  HDSA v30; // [rsp+50h] [rbp-28h]
  HDSA v31; // [rsp+58h] [rbp-20h]
  char *v32; // [rsp+60h] [rbp-18h]

  v26 = (HDSA *)a4;
  v27 = (struct IUnknown *)a2;
  v6 = (struct IUnknown *)a2;
  CEnumTask::FilterGraphItems((CEnumTask *)this, (struct IShellFolder *)a2, this[15], a3, 0);
  v8 = this + 13;
  v9 = (int *)this[13];
  if ( v9 )
    v10 = *v9;
  else
    v10 = 0;
  if ( *a3 )
    v11 = *(_DWORD *)*a3;
  else
    v11 = 0;
  v12 = 0;
  if ( v11 + v10 > 200 )
    v12 = v10;
  else
    CEnumTask::_SortItems(this, a3, v6, this[15], v25);
  v29 = this[15];
  v13 = 0;
  v30 = v29;
  v31 = this[20];
  v32 = (char *)(this + 2);
  lParam = (LPARAM)v6;
  if ( (int)CEnumTask::_ShouldQuit((CEnumTask *)this) >= 0 )
  {
    do
    {
      if ( v13 >= v11 )
        break;
      ItemPtr = DSA_GetItemPtr(*a3, v13);
      while ( 1 )
      {
        v15 = *v8;
        if ( *v8 )
        {
          v16 = *(_DWORD *)v15;
        }
        else
        {
          v16 = 0;
          v15 = 0LL;
        }
        if ( v12 >= v16 )
          break;
        v17 = DSA_GetItemPtr(v15, v12);
        if ( (int)DVCompareColumns(ItemPtr, v17, (LPARAM)&lParam) <= 0 )
          break;
        ++v12;
      }
      CEnumTask::_AddObject(this, 1, this[15], (const struct tagITEMKEY *)ItemPtr, v25, v12++);
      ++v13;
    }
    while ( (int)CEnumTask::_ShouldQuit((CEnumTask *)this) >= 0 );
    v6 = v27;
  }
  if ( *v26 )
    v18 = *(_DWORD *)*v26;
  else
    v18 = 0;
  for ( i = 0; (int)CEnumTask::_ShouldQuit((CEnumTask *)this) >= 0 && i < v18; ++i )
  {
    v20 = (const struct tagITEMKEY *)DSA_GetItemPtr(*v26, i);
    CEnumTask::_AddObject(this, 1, this[15], v20, v25, -1);
  }
  if ( *v8 && *(int *)*v8 >= 100 || a5 )
    CEnumTask::_CalculateFolderType((CEnumTask *)this, (__int64)this[15], this + 13, v6);
  if ( *v8 )
    v21 = DSA_Clone(*v8);
  else
    v21 = 0LL;
  v22 = this[14];
  v26 = (HDSA *)v21;
  if ( v22 )
    v23 = DSA_Clone(v22);
  else
    v23 = 0LL;
  v27 = (struct IUnknown *)v23;
  if ( v21 && v23 )
    CEnumTask::_PushBatchToView((_DWORD)this, (_DWORD)v6, (unsigned int)&v26, (unsigned int)&v27, (__int64)this[15]);
  CDSA_Base<int>::Destroy((struct _DSA **)&v26);
  return CDSA_Base<int>::Destroy((struct _DSA **)&v27);
}
