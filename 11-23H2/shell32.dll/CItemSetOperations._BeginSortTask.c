/*
 * XREFs of ?_BeginSortTask@CItemSetOperations@@AEAAJPEAUIItemSetOperationCallback@@@Z
 * Callers:
 *     ?BeginOperation@CItemSetOperations@@UEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CSortTask_CreateInstance
 */

__int64 __fastcall CItemSetOperations::_BeginSortTask(CItemSetOperations *this, struct IItemSetOperationCallback *a2)
{
  __int64 v3; // rax
  int v4; // ebx
  _QWORD v6[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF

  v6[1] = *((_QWORD *)this + 12);
  v6[2] = *((_QWORD *)this + 14);
  v3 = *((_QWORD *)this + 11);
  v6[0] = a2;
  v6[3] = v3;
  v4 = CSortTask_CreateInstance((struct SORT_TASK_INIT_DATA *)v6, &v7);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 24LL))(*((_QWORD *)this + 6), v7);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
