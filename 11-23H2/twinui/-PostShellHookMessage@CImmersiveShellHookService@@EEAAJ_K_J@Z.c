/*
 * XREFs of ?PostShellHookMessage@CImmersiveShellHookService@@EEAAJ_K_J@Z @ 0x18003F420
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellHookService::PostShellHookMessage(
        CImmersiveShellHookService *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rbx
  _QWORD *v4; // r9
  __int64 v5; // r10
  __int64 *v6; // r11
  __int64 v7; // rdx
  __int64 v9; // rcx
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = a2;
  v3 = 0LL;
  v4 = &unk_180493E70;
  v5 = 0LL;
  v6 = &v11;
  v7 = 0LL;
  while ( (unsigned __int64)(v7 >> 3) < 0x2E )
  {
    if ( *v4 == *v6 )
    {
      v3 |= 1LL << (v7 >> 3);
      ++v4;
      v7 += 8LL;
LABEL_12:
      ++v6;
      v5 += 8LL;
      goto LABEL_6;
    }
    if ( *v4 >= (unsigned __int64)*v6 )
      goto LABEL_12;
    ++v4;
    v7 += 8LL;
LABEL_6:
    if ( (unsigned int)(v5 >> 3) )
      break;
  }
  if ( (*((_QWORD *)this + 27) & v3) != 0 )
  {
    v9 = *((_QWORD *)this + 32);
    if ( v9 )
      (*(void (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v9 + 48LL))(
        v9,
        *((unsigned int *)this + 52),
        v11,
        a3);
  }
  return 0LL;
}
