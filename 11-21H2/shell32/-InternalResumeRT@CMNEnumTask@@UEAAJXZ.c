/*
 * XREFs of ?InternalResumeRT@CMNEnumTask@@UEAAJXZ @ 0x1805D9E70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18005DD74 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 *     DPA_Create @ 0x18009BDB0 (DPA_Create.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x1805C3CD4 (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?CMNEnumQueueItem_CreateInstance@@YAJPEAUMN_BKGDENUMDONEDATA@@PEAPEAVCQueueItem@@@Z @ 0x1805D9AB0 (-CMNEnumQueueItem_CreateInstance@@YAJPEAUMN_BKGDENUMDONEDATA@@PEAPEAVCQueueItem@@@Z.c)
 */

__int64 __fastcall CMNEnumTask::InternalResumeRT(CMNEnumTask *this)
{
  HDPA v2; // rax
  __int64 v3; // rcx
  struct CQueueItem *v4; // rbx
  IUnknown *punk; // [rsp+30h] [rbp-40h] BYREF
  struct CQueueItem *ppv; // [rsp+38h] [rbp-38h] BYREF
  IUnknown *punkSite; // [rsp+40h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-28h] BYREF
  int v10; // [rsp+50h] [rbp-20h]
  _BYTE v11[8]; // [rsp+58h] [rbp-18h] BYREF

  v2 = DPA_Create(2);
  *((_QWORD *)this + 10) = v2;
  if ( v2
    && SHBindToObject(
         0LL,
         *((LPCITEMIDLIST *)this + 11),
         0LL,
         &GUID_000214e6_0000_0000_c000_000000000046,
         (void **)&ppv) >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(struct CQueueItem *, _QWORD, _QWORD, IUnknown **))(*(_QWORD *)ppv + 32LL))(
            ppv,
            0LL,
            *((unsigned int *)this + 27),
            &punk) )
    {
      punkSite = 0LL;
      if ( *((_QWORD *)this + 12)
        && (int)CMarshaledInterface::_Unmarshal(
                  (CMNEnumTask *)((char *)this + 96),
                  &GUID_00000000_0000_0000_c000_000000000046,
                  (void **)&punkSite,
                  1) >= 0 )
      {
        IUnknown_SetSite(punk, punkSite);
        ((void (__fastcall *)(IUnknown *))punkSite->lpVtbl->Release)(punkSite);
      }
      while ( !((unsigned int (__fastcall *)(IUnknown *, __int64, LPVOID *, _BYTE *))punk->lpVtbl[1].QueryInterface)(
                 punk,
                 1LL,
                 &pv,
                 v11) )
      {
        if ( !(unsigned int)OrderList_Append(*((HDPA *)this + 10), (struct _ITEMID_CHILD *)pv, -1) )
        {
          CoTaskMemFree(pv);
          break;
        }
        if ( *((_DWORD *)this + 16) && *((_DWORD *)this + 11) != 2 )
          break;
      }
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    (*(void (__fastcall **)(struct CQueueItem *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  v10 = *((_DWORD *)this + 26);
  pv = (char *)this + 80;
  if ( (int)CMNEnumQueueItem_CreateInstance((__int64 **)&pv, &ppv) >= 0 )
  {
    v3 = *((_QWORD *)this + 9);
    v4 = ppv;
    (*(void (__fastcall **)(__int64, struct CQueueItem *))(*(_QWORD *)v3 + 8LL))(v3, ppv);
    (*(void (__fastcall **)(struct CQueueItem *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}
