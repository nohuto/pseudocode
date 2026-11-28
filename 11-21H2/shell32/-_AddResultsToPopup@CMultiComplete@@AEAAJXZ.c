/*
 * XREFs of ?_AddResultsToPopup@CMultiComplete@@AEAAJXZ @ 0x180505FD0
 * Callers:
 *     ?OnCreated@CMultiComplete@@UEAAJXZ @ 0x180505420 (-OnCreated@CMultiComplete@@UEAAJXZ.c)
 *     ?_EnsurePopup@CMultiComplete@@AEAAJXZ @ 0x18050622C (-_EnsurePopup@CMultiComplete@@AEAAJXZ.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultiComplete::_AddResultsToPopup(CMultiComplete *this)
{
  int v1; // r14d
  int v3; // ebx
  int *v4; // rax
  int v5; // esi
  int v6; // ebp
  __int64 **ItemPtr; // rbx
  __int64 v8; // rcx
  _DWORD v10[6]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v11; // [rsp+48h] [rbp-70h]
  int v12; // [rsp+54h] [rbp-64h]
  __int64 v13; // [rsp+58h] [rbp-60h]

  v1 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 8) = 1;
  v3 = 0;
  (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(**((_QWORD **)this + 8) + 112LL))(*((_QWORD *)this + 8), 1LL, 0LL);
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 8) + 48LL))(*((_QWORD *)this + 8), 1LL);
  v4 = (int *)*((_QWORD *)this + 25);
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  v6 = 0;
  do
  {
    if ( v6 >= v5 )
      break;
    ItemPtr = (__int64 **)DSA_GetItemPtr(*((HDSA *)this + 25), v6);
    memset_0(v10, 0, 0x58uLL);
    v10[0] = 15;
    v10[1] = 0x7FFFFFFF;
    v12 = -2;
    v11 = **ItemPtr;
    v10[4] = 2;
    v8 = *((_QWORD *)this + 8);
    v10[3] = *((_DWORD *)*ItemPtr + 4) != 0 ? 2 : 0;
    v13 = v6++;
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _DWORD *))(*(_QWORD *)v8 + 32LL))(v8, 1LL, 0LL, v10);
  }
  while ( v3 >= 0 );
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 8) + 112LL))(*((_QWORD *)this + 8), 1LL, 1LL);
  *((_DWORD *)this + 8) = v1;
  *((_DWORD *)this + 18) = v3 >= 0;
  return (unsigned int)v3;
}
