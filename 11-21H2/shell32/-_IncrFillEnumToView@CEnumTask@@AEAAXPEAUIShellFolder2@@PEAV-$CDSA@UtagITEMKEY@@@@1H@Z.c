/*
 * XREFs of ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z @ 0x1804E5EA8
 * Callers:
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x1804E5A80 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x180058040 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x1804E13D0 (-DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z.c)
 *     ?_AddObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@H@Z @ 0x1804E4530 (-_AddObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@H@Z.c)
 *     ?_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@@Z @ 0x1804E4624 (-_CalculateFolderType@CEnumTask@@AEAAJPEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder.c)
 *     ?_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@@Z @ 0x1804E6518 (-_PushBatchToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV-$CDSA@UtagITEMKEY@@@@1PEAUIItemStore@@.c)
 *     ?_ShouldQuit@CEnumTask@@AEAAJXZ @ 0x1804E6860 (-_ShouldQuit@CEnumTask@@AEAAJXZ.c)
 *     ?_SortItems@CEnumTask@@AEAAXPEAV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z @ 0x1804E6988 (-_SortItems@CEnumTask@@AEAAXPEAV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder2@@PEAUIItemStore@@@Z.c)
 *     DSA_Clone @ 0x1805DDD5C (DSA_Clone.c)
 */

BOOL __fastcall CEnumTask::_IncrFillEnumToView(CEnumTask *this, struct IUnknown *a2, HDSA *a3, struct _DSA *a4, int a5)
{
  int *v5; // rax
  int v9; // ecx
  int v10; // r15d
  int v11; // edi
  int v12; // esi
  struct _DSA *v13; // rcx
  int v14; // edx
  const struct tagITEMKEY *ItemPtr; // rax
  int v16; // esi
  int i; // edi
  const struct tagITEMKEY *v18; // rax
  struct _DSA *v19; // rcx
  HDSA v20; // rdi
  struct _DSA *v21; // rcx
  struct _DSA *v22; // rax
  struct IShellFolder2 *v24; // [rsp+20h] [rbp-58h]
  void *p1; // [rsp+30h] [rbp-48h] BYREF
  HDSA *v26; // [rsp+38h] [rbp-40h] BYREF
  LPARAM lParam; // [rsp+40h] [rbp-38h] BYREF
  __int64 v28; // [rsp+48h] [rbp-30h]
  __int64 v29; // [rsp+50h] [rbp-28h]
  __int64 v30; // [rsp+58h] [rbp-20h]
  char *v31; // [rsp+60h] [rbp-18h]

  v5 = (int *)*((_QWORD *)this + 13);
  v26 = (HDSA *)a4;
  if ( v5 )
    v9 = *v5;
  else
    v9 = 0;
  if ( *a3 )
    v10 = *(_DWORD *)*a3;
  else
    v10 = 0;
  v11 = 0;
  if ( v10 + v9 > 200 )
    v11 = v9;
  else
    CEnumTask::_SortItems(this, a3, a2, *((_QWORD *)this + 15));
  v12 = 0;
  v28 = *((_QWORD *)this + 15);
  v29 = v28;
  v30 = *((_QWORD *)this + 20);
  v31 = (char *)this + 16;
  lParam = (LPARAM)a2;
  while ( (int)CEnumTask::_ShouldQuit(this) >= 0 && v12 < v10 )
  {
    p1 = DSA_GetItemPtr(*a3, v12);
    while ( 1 )
    {
      v13 = (struct _DSA *)*((_QWORD *)this + 13);
      if ( v13 )
      {
        v14 = *(_DWORD *)v13;
      }
      else
      {
        v14 = 0;
        v13 = 0LL;
      }
      if ( v11 >= v14 )
        break;
      ItemPtr = (const struct tagITEMKEY *)DSA_GetItemPtr(v13, v11);
      if ( (int)DVCompareColumns((const struct tagITEMKEY *)p1, ItemPtr, &lParam) <= 0 )
        break;
      ++v11;
    }
    CEnumTask::_AddObject(
      (struct IItemStore **)this,
      1,
      *((struct IItemStore **)this + 15),
      (const struct tagITEMKEY *)p1,
      v24,
      v11++);
    ++v12;
  }
  if ( *v26 )
    v16 = *(_DWORD *)*v26;
  else
    v16 = 0;
  for ( i = 0; (int)CEnumTask::_ShouldQuit(this) >= 0 && i < v16; ++i )
  {
    v18 = (const struct tagITEMKEY *)DSA_GetItemPtr(*v26, i);
    CEnumTask::_AddObject((struct IItemStore **)this, 1, *((struct IItemStore **)this + 15), v18, v24, -1);
  }
  v19 = (struct _DSA *)*((_QWORD *)this + 13);
  if ( v19 && *(int *)v19 >= 100 || a5 )
  {
    CEnumTask::_CalculateFolderType(this, *((_QWORD *)this + 15), (HDSA *)this + 13, a2);
    v19 = (struct _DSA *)*((_QWORD *)this + 13);
  }
  if ( v19 )
    v20 = DSA_Clone(v19);
  else
    v20 = 0LL;
  v21 = (struct _DSA *)*((_QWORD *)this + 14);
  p1 = v20;
  if ( v21 )
    v22 = DSA_Clone(v21);
  else
    v22 = 0LL;
  v26 = (HDSA *)v22;
  if ( v20 && v22 )
    CEnumTask::_PushBatchToView((_DWORD)this, (_DWORD)a2, (unsigned int)&p1, (unsigned int)&v26, *((_QWORD *)this + 15));
  CDSA_Base<HWND__ *>::Destroy((struct _DSA **)&p1);
  return CDSA_Base<HWND__ *>::Destroy((struct _DSA **)&v26);
}
