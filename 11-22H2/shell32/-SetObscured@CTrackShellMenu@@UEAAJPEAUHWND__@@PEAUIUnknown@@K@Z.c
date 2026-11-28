/*
 * XREFs of ?SetObscured@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAUIUnknown@@K@Z @ 0x18066B930
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CShellMenuCallbackWrapper@@QEAA@PEAUHWND__@@PEAUIShellMenuCallback@@@Z @ 0x18066AD14 (--0CShellMenuCallbackWrapper@@QEAA@PEAUHWND__@@PEAUIShellMenuCallback@@@Z.c)
 *     ?Release@CShellMenuCallbackWrapper@@UEAAKXZ @ 0x18066B800 (-Release@CShellMenuCallbackWrapper@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTrackShellMenu::SetObscured(CTrackShellMenu *this, HWND a2, struct IUnknown *a3, unsigned int a4)
{
  struct IUnknown *v5; // r9
  _QWORD *v9; // r15
  int v10; // ebx
  struct IShellMenuCallback *v11; // rbx
  CShellMenuCallbackWrapper *v12; // rax
  CShellMenuCallbackWrapper *v13; // rdi
  struct IShellMenuCallback *v14; // [rsp+30h] [rbp-69h] BYREF
  struct IShellMenuCallback *v15; // [rsp+38h] [rbp-61h] BYREF
  CShellMenuCallbackWrapper *v16; // [rsp+40h] [rbp-59h] BYREF
  __int64 v17; // [rsp+48h] [rbp-51h] BYREF
  int v18; // [rsp+50h] [rbp-49h] BYREF
  unsigned int v19; // [rsp+54h] [rbp-45h] BYREF
  _BYTE v20[8]; // [rsp+58h] [rbp-41h] BYREF
  _BYTE v21[80]; // [rsp+60h] [rbp-39h] BYREF

  v5 = a3;
  if ( !*((_QWORD *)this + 5) )
    return 2147942414LL;
  if ( a3
    && (v9 = (_QWORD *)((char *)this + 32),
        ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a3->lpVtbl->QueryInterface)(
          a3,
          &GUID_ee1f7637_e138_11d1_8379_00c04fd918d0,
          (char *)this + 32) >= 0) )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, struct IShellMenuCallback **, unsigned int *, _BYTE *, int *))(*(_QWORD *)*v9 + 32LL))(
            *v9,
            &v14,
            &v19,
            v20,
            &v18);
    if ( v10 >= 0 )
    {
      v15 = 0LL;
      v11 = v14;
      if ( v14 )
      {
        memset_0(v21, 0, sizeof(v21));
        if ( ((unsigned int (__fastcall *)(struct IShellMenuCallback *, _BYTE *, __int64, GUID *, struct IShellMenuCallback **))v11->lpVtbl->CallbackSM)(
               v11,
               v21,
               7LL,
               &IID_IShellMenuCallback,
               &v15) == 1 )
        {
          v15 = v14;
          ((void (__fastcall *)(struct IShellMenuCallback *))v14->lpVtbl->AddRef)(v14);
        }
      }
      v18 &= 0xDFFFFEFF;
      v12 = (CShellMenuCallbackWrapper *)operator new(0x40uLL);
      v16 = v12;
      if ( v12 )
        v13 = CShellMenuCallbackWrapper::CShellMenuCallbackWrapper(v12, a2, v15);
      else
        v13 = 0LL;
      v18 |= 0x10000004u;
      v10 = (*(__int64 (__fastcall **)(_QWORD, CShellMenuCallbackWrapper *, _QWORD, __int64, int))(**((_QWORD **)this + 5)
                                                                                                 + 24LL))(
              *((_QWORD *)this + 5),
              v13,
              v19,
              0xFFFFFFFFLL,
              v18);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD, CShellMenuCallbackWrapper **, __int64 *, _QWORD))(*(_QWORD *)*v9 + 64LL))(
                *v9,
                &v16,
                &v17,
                0LL);
        if ( v10 >= 0 )
          v10 = (*(__int64 (__fastcall **)(_QWORD, CShellMenuCallbackWrapper *, __int64, _QWORD))(**((_QWORD **)this + 5)
                                                                                                + 56LL))(
                  *((_QWORD *)this + 5),
                  v16,
                  v17,
                  a4 | 1);
      }
      if ( v14 )
        ((void (__fastcall *)(struct IShellMenuCallback *))v14->lpVtbl->Release)(v14);
      if ( v15 )
        ((void (__fastcall *)(struct IShellMenuCallback *))v15->lpVtbl->Release)(v15);
      if ( v13 )
        CShellMenuCallbackWrapper::Release(v13);
    }
  }
  else
  {
    v10 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, struct IShellMenuCallback **, struct IUnknown *))this + 5))(
            *((_QWORD *)this + 5),
            &GUID_6f51c646_0efe_4370_882a_c1f61cb27c3b,
            &v14,
            v5);
    if ( v10 >= 0 )
    {
      v10 = ((__int64 (__fastcall *)(struct IShellMenuCallback *, HWND, _QWORD))v14->lpVtbl[3].AddRef)(v14, a2, a4);
      ((void (__fastcall *)(struct IShellMenuCallback *))v14->lpVtbl->Release)(v14);
    }
  }
  return (unsigned int)v10;
}
