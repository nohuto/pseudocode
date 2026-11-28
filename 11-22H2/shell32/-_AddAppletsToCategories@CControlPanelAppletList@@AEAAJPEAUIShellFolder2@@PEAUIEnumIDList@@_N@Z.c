/*
 * XREFs of ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1805A8AF8
 * Callers:
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1805A8784 (-EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?LoadSlowApplets@CControlPanelAppletList@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@PEA_N@Z @ 0x1805A8A08 (-LoadSlowApplets@CControlPanelAppletList@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@PEA_N@Z.c)
 * Callees:
 *     DSA_Sort @ 0x1800B0384 (DSA_Sort.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@Z @ 0x1801B53F0 (-GetInt32ArrayProperty@@YAJPEAUIShellFolder2@@PEBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAJKPEAK@.c)
 *     ?AppendItem@?$CDSA_Base@H@@QEAAJPEBHPEAH@Z @ 0x18041BCCC (-AppendItem@-$CDSA_Base@H@@QEAAJPEBHPEAH@Z.c)
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1805A81DC (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 */

__int64 __fastcall CControlPanelAppletList::_AddAppletsToCategories(
        CControlPanelAppletList *this,
        IUnknown *a2,
        struct IEnumIDList *a3,
        char a4)
{
  unsigned int v8; // r15d
  const struct _tagpropertykey *v9; // r8
  unsigned int v10; // ecx
  __int64 i; // rbx
  unsigned __int64 v12; // rdx
  struct _DSA *v13; // rcx
  int v14; // ebx
  HDSA *v15; // rsi
  unsigned int v17; // [rsp+20h] [rbp-60h]
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v19; // [rsp+38h] [rbp-48h] BYREF
  int v20; // [rsp+3Ch] [rbp-44h] BYREF
  _BYTE v21[8]; // [rsp+40h] [rbp-40h] BYREF
  int v22[12]; // [rsp+48h] [rbp-38h] BYREF

  v8 = 1;
  while ( !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPVOID *, _BYTE *))a3->lpVtbl->Next)(
             a3,
             1LL,
             &pv,
             v21) )
  {
    v8 = 0;
    if ( (int)GetInt32ArrayProperty((struct IShellFolder2 *)a2, (const struct _ITEMID_CHILD *)pv, v9, v22, v17, &v19) >= 0
      && v19 )
    {
      if ( a4 )
        AcquireSRWLockExclusive((PSRWLOCK)this + 3);
      v20 = -1;
      if ( (int)CControlPanelItemListBase::AppendItem((HDPA *)this, a2, (struct _ITEMID_CHILD *)pv, &v20) >= 0 )
      {
        v10 = v19;
        for ( i = 0LL; (unsigned int)i < v10; i = (unsigned int)(i + 1) )
        {
          v12 = v22[i];
          if ( (_DWORD)v12 && v12 < 0xC )
          {
            CDSA_Base<int>::AppendItem((HDSA *)this + v12 + 4, &v20);
            v10 = v19;
          }
        }
        CDSA_Base<int>::AppendItem((HDSA *)this + 4, &v20);
      }
      if ( a4 )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 3);
    }
    CoTaskMemFree(pv);
  }
  v13 = (struct _DSA *)*((_QWORD *)this + 4);
  if ( v13 )
    DSA_Sort(v13, CControlPanelAppletList::s_SortAppletsAlphabetically, (LPARAM)this);
  v14 = 1;
  v15 = (HDSA *)((char *)this + 40);
  do
  {
    if ( v14 != 4 && (unsigned int)(v14 - 10) > 1 )
    {
      *((_DWORD *)this + 32) = v14;
      if ( *v15 )
        DSA_Sort(*v15, CControlPanelAppletList::s_SortAppletsInCategory, (LPARAM)this);
    }
    ++v14;
    ++v15;
  }
  while ( v14 < 12 );
  return v8;
}
