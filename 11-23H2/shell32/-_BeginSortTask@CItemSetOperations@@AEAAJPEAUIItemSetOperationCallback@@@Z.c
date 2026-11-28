/*
 * XREFs of ?_BeginSortTask@CItemSetOperations@@AEAAJPEAUIItemSetOperationCallback@@@Z @ 0x1803DEBD4
 * Callers:
 *     ?BeginOperation@CItemSetOperations@@UEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z @ 0x1803DE650 (-BeginOperation@CItemSetOperations@@UEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     CSortTask_CreateInstance @ 0x180581404 (CSortTask_CreateInstance.c)
 */

__int64 __fastcall CItemSetOperations::_BeginSortTask(CItemSetOperations *this, struct IItemSetOperationCallback *a2)
{
  __int64 v3; // rax
  int Instance; // ebx
  _QWORD v6[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]

  v6[1] = *((_QWORD *)this + 12);
  v6[2] = *((_QWORD *)this + 14);
  v3 = *((_QWORD *)this + 11);
  v6[0] = a2;
  v6[3] = v3;
  Instance = CSortTask_CreateInstance((struct SORT_TASK_INIT_DATA *)v6);
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6), v7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)Instance;
}
