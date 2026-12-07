/*
 * XREFs of ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ
 * Callers:
 *     ?ActivateSession@CBrowserProgressAggregator@@UEAAJK@Z
 *     ?EndSession@CBrowserProgressAggregator@@UEAAJK@Z
 * Callees:
 *     ?CancelInform@CBrowserProgressAggregator@@QEAAJAEBU_GUID@@@Z
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ
 *     ?Inform@CBrowserProgressAggregator@@QEAAJPEAUIInfoBarMessage@@@Z
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_DeletePtr
 *     DPA_Destroy
 *     DPA_DestroyCallback
 *     DPA_GetPtr
 *     DSA_DeleteItem
 *     DSA_GetItem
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
  {
    v6 = *(_DWORD *)v4;
  }
  else
  {
    v6 = 0;
  }
  v7 = v6 - 1;
  do
  {
    if ( v7 < 0 )
    {
      break;
    }
    Ptr = (struct IInfoBarMessage *)DPA_GetPtr(v4, v7);
    v5 = CBrowserProgressAggregator::Inform((CBrowserProgressAggregator *)v2, Ptr);
    DPA_DeletePtr(v4, v7);
    (*(void (__fastcall **)(struct IInfoBarMessage *))(*(_QWORD *)Ptr + 16LL))(Ptr);
    --v7;
  }
  while ( v5 >= 0 );
  if ( v3 )
  {
    v8 = *(_DWORD *)v3;
  }
  else
  {
    v8 = 0;
  }
  for ( i = v8 - 1; v5 >= 0 && i >= 0; --i )
  {
    if ( DSA_GetItem(v3, i, &pitem) )
    {
      v5 = CBrowserProgressAggregator::CancelInform((CBrowserProgressAggregator *)v2, &pitem);
    }
    else
    {
      v5 = -2147467259;
    }
    DSA_DeleteItem(v3, i);
  }
  CBrowserProgressAggregator::Release((CBrowserProgressAggregator *)v2);
  CDSA_Base<int>::Destroy(v12);
  if ( v4 )
  {
    DPA_DestroyCallback(v4, DPA_ReleaseCB<IInfoBarMessage>, 0LL);
  }
  return (unsigned int)v5;
}
