/*
 * XREFs of ?CallbackSM@CFlyoutMenuCallback@@UEAAJPEAUtagSMDATA@@I_K_J@Z @ 0x18067E8F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsVisible@CMenuSFToolbar@@QEAAHPEFAU_ITEMID_CHILD@@@Z @ 0x18067FAD4 (-IsVisible@CMenuSFToolbar@@QEAAHPEFAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CFlyoutMenuCallback::CallbackSM(
        CFlyoutMenuCallback *this,
        struct tagSMDATA *a2,
        int a3,
        _DWORD *a4,
        _DWORD *a5)
{
  unsigned int v5; // ebx
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax

  v5 = 1;
  v6 = a3 - 6;
  if ( v6 )
  {
    v7 = v6 - 3;
    if ( v7 )
    {
      v8 = v7 - 45;
      if ( v8 )
      {
        v9 = v8 - 1;
        if ( v9 )
        {
          if ( v9 == 1 )
          {
            v5 = 0;
            v10 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 416LL) + 280LL);
            *a4 = *(_DWORD *)(v10 + 88);
            *a5 = *(_DWORD *)(v10 + 96);
          }
        }
        else
        {
          *(_DWORD *)(*((_QWORD *)this + 1) + 572LL) = 1;
        }
      }
      else
      {
        PostMessageW(0LL, 0x100u, 0x1BuLL, 0LL);
      }
    }
    else
    {
      v11 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 416LL) + 288LL);
      return (*(unsigned int (__fastcall **)(__int64, struct tagSMDATA *, __int64))(*(_QWORD *)v11 + 24LL))(
               v11,
               a2,
               9LL);
    }
  }
  else
  {
    v5 = 0;
    v12 = a5[2];
    if ( (v12 & 8) != 0 )
      a5[2] = v12 & 0xFFFFFFF7;
    if ( (unsigned int)CMenuSFToolbar::IsVisible(*((CMenuSFToolbar **)this + 1), (struct _ITEMID_CHILD *)a2->pidlItem) )
      a5[2] |= 0x80u;
  }
  return v5;
}
