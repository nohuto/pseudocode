/*
 * XREFs of ?_BeginFilterTask@CItemSetOperations@@AEAAJPEAUIItemSetOperationCallback@@@Z @ 0x1803DF30C
 * Callers:
 *     ?BeginOperation@CItemSetOperations@@UEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z @ 0x1803DEE70 (-BeginOperation@CItemSetOperations@@UEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     CFilterTask_CreateInstance @ 0x180581BAC (CFilterTask_CreateInstance.c)
 */

__int64 __fastcall CItemSetOperations::_BeginFilterTask(CItemSetOperations *this, struct IItemSetOperationCallback *a2)
{
  int Instance; // edi
  __int64 v4; // rcx
  __int64 v5; // rax
  _QWORD v7[5]; // [rsp+20h] [rbp-50h] BYREF
  int v8; // [rsp+48h] [rbp-28h]
  int v9; // [rsp+4Ch] [rbp-24h]
  __int64 v10; // [rsp+50h] [rbp-20h]
  int v11; // [rsp+58h] [rbp-18h]
  int v12; // [rsp+5Ch] [rbp-14h]
  __int64 v13; // [rsp+60h] [rbp-10h]

  Instance = -2147418113;
  v4 = *((_QWORD *)this + 9);
  if ( v4 )
  {
    v5 = *((_QWORD *)this + 12);
    v9 = 0;
    v12 = 0;
    v7[1] = v5;
    v7[2] = *((_QWORD *)this + 14);
    v7[3] = *((_QWORD *)this + 15);
    v8 = *((_DWORD *)this + 20);
    v10 = *((_QWORD *)this + 11);
    LODWORD(v5) = *((_DWORD *)this + 17);
    v7[0] = a2;
    v7[4] = v4;
    v11 = v5;
    Instance = CFilterTask_CreateInstance((struct FILTER_TASK_INIT_DATA *)v7);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 6) + 24LL))(
                   *((_QWORD *)this + 6),
                   v13);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
  }
  return (unsigned int)Instance;
}
