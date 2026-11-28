/*
 * XREFs of ?Free@CFveAutoPtr@@AEAAXXZ @ 0x1400AD81C
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140020FE0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 *     LockAndRebootDevice @ 0x1400A6824 (LockAndRebootDevice.c)
 * Callees:
 *     memset_0 @ 0x1400564C6 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140056510 (_guard_xfg_dispatch_icall_nop.c)
 *     ?DestroyEncryptHandle@EncryptHandle@@SAXPEAV1@@Z @ 0x1400AEFA8 (-DestroyEncryptHandle@EncryptHandle@@SAXPEAV1@@Z.c)
 */

void __fastcall CFveAutoPtr::Free(CFveAutoPtr *this)
{
  struct EncryptHandle **v1; // rdi
  void *v3; // rsi
  HANDLE ProcessHeap; // rax
  void *v5; // rsi
  HANDLE v6; // rax

  v1 = (struct EncryptHandle **)((char *)this + 128);
  if ( *((_QWORD *)this + 15) )
  {
    (*(void (__fastcall **)(struct EncryptHandle *))(*(_QWORD *)*v1 + 24LL))(*v1);
    *((_QWORD *)this + 15) = 0LL;
  }
  memset_0((char *)this + 40, 0, 0x44uLL);
  v3 = (void *)*((_QWORD *)this + 1);
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
    *((_QWORD *)this + 1) = 0LL;
  }
  *((_DWORD *)this + 4) = 0;
  v5 = (void *)*((_QWORD *)this + 3);
  if ( v5 )
  {
    v6 = GetProcessHeap();
    HeapFree(v6, 0, v5);
    *((_QWORD *)this + 3) = 0LL;
  }
  EncryptHandle::DestroyEncryptHandle(*v1);
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *(_DWORD *)this = 0;
  *v1 = 0LL;
  *((_DWORD *)this + 27) = 0;
}
