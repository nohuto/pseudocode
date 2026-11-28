/*
 * XREFs of ?SetChromeManagerReference@EnterpriseChromeServiceProvider@@UEAAJPEAUIEnterpriseChromeManager@@@Z @ 0x180205010
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F010 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x18001CCFC (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EnterpriseChromeServiceProvider::SetChromeManagerReference(
        EnterpriseChromeServiceProvider *this,
        struct IEnterpriseChromeManager *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rsi
  int v5; // ebp
  struct IEnterpriseChromeManager *v6; // rcx
  struct IEnterpriseChromeManager *v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 16) & -(__int64)(this != (EnterpriseChromeServiceProvider *)88));
  v5 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v4);
  v6 = (struct IEnterpriseChromeManager *)*((_QWORD *)this + 9);
  if ( v6 != a2 )
  {
    if ( a2 )
    {
      (*(void (__fastcall **)(struct IEnterpriseChromeManager *))(*(_QWORD *)a2 + 8LL))(a2);
      v6 = (struct IEnterpriseChromeManager *)*((_QWORD *)this + 9);
    }
    v8 = v6;
    *((_QWORD *)this + 9) = a2;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v8);
  }
  if ( v5 >= 0 )
    LeaveCriticalSection(v4);
  return 0LL;
}
