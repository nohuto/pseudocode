/*
 * XREFs of ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x180078F8C
 * Callers:
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x18003A470 (-EndSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 *     ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z @ 0x180078F00 (-ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z.c)
 * Callees:
 *     ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z @ 0x18001D30C (-CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x180058040 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x180079630 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     DSA_GetItem @ 0x1800D18D0 (DSA_GetItem.c)
 *     DSA_DeleteItem @ 0x1800DA37C (DSA_DeleteItem.c)
 *     DPA_DeletePtr @ 0x180103868 (DPA_DeletePtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z @ 0x180445110 (-Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBrowserProgressAggregatorConnector::Activate(CBrowserProgressAggregatorConnector *this)
{
  volatile signed __int32 *v2; // rbp
  struct _DSA *v3; // r14
  struct _DSA *v4; // rbx
  int v5; // esi
  int v6; // eax
  int v7; // r15d
  int v8; // edi
  int i; // edi
  struct IInfoBarMessage *Ptr; // rdi
  struct _DSA *v12[2]; // [rsp+20h] [rbp-48h] BYREF
  struct _GUID pitem; // [rsp+30h] [rbp-38h] BYREF

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  *((_DWORD *)this + 18) = 1;
  v2 = (volatile signed __int32 *)*((_QWORD *)this + 10);
  _InterlockedIncrement(v2 + 4);
  v3 = (struct _DSA *)*((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  v12[0] = v3;
  v4 = (struct _DSA *)*((_QWORD *)this + 11);
  *((_QWORD *)this + 11) = 0LL;
  v12[1] = v4;
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v5 = 0;
  if ( v4 )
    v6 = *(_DWORD *)v4;
  else
    v6 = 0;
  v7 = v6 - 1;
  do
  {
    if ( v7 < 0 )
      break;
    Ptr = (struct IInfoBarMessage *)DPA_GetPtr(v4, v7);
    v5 = CBrowserProgressAggregator::Inform((CBrowserProgressAggregator *)v2, Ptr);
    DPA_DeletePtr(v4, v7);
    (*(void (__fastcall **)(struct IInfoBarMessage *))(*(_QWORD *)Ptr + 16LL))(Ptr);
    --v7;
  }
  while ( v5 >= 0 );
  if ( v3 )
    v8 = *(_DWORD *)v3;
  else
    v8 = 0;
  for ( i = v8 - 1; v5 >= 0 && i >= 0; --i )
  {
    if ( DSA_GetItem(v3, i, &pitem) )
      v5 = CBrowserProgressAggregator::CancelInform((CBrowserProgressAggregator *)v2, &pitem);
    else
      v5 = -2147467259;
    DSA_DeleteItem(v3, i);
  }
  CBrowserProgressAggregator::Release((CBrowserProgressAggregator *)v2);
  CDSA_Base<HWND__ *>::Destroy(v12);
  if ( v4 )
    DPA_DestroyCallback(v4, DPA_ReleaseCB<IInfoBarMessage>, 0LL);
  return (unsigned int)v5;
}
