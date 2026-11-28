/*
 * XREFs of ?_SetUserEventTimer@CUserEventTimer@@AEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z @ 0x18049E750
 * Callers:
 *     ?SetUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z @ 0x18049E2B0 (-SetUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     DPA_DeletePtr @ 0x1801DFD54 (DPA_DeletePtr.c)
 *     ?_GetNextInternalTimerID@CUserEventTimer@@AEAAKPEAUHWND__@@@Z @ 0x18049E4C8 (-_GetNextInternalTimerID@CUserEventTimer@@AEAAKPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CUserEventTimer::_SetUserEventTimer(
        CUserEventTimer *this,
        HWND a2,
        int a3,
        unsigned int a4,
        IUnknown *punk,
        unsigned int *a6)
{
  unsigned int v9; // r14d
  _DWORD *v10; // rax
  _DWORD *v11; // rsi
  unsigned int *v12; // rdi
  unsigned int NextInternalTimerID; // eax
  int v14; // eax
  UINT_PTR v15; // rax
  struct _DPA *v16; // rcx
  int v17; // edx
  _DWORD *v18; // rax

  v9 = -2147024882;
  v10 = operator new(0x28uLL);
  v11 = v10;
  if ( v10 )
  {
    v12 = v10 + 3;
    *(_QWORD *)v10 = a2;
    if ( a2 )
    {
      v10[2] = a3;
      *v12 = *a6;
    }
    else
    {
      *((_QWORD *)v10 + 3) = punk;
    }
    if ( !*v12 )
    {
      NextInternalTimerID = CUserEventTimer::_GetNextInternalTimerID(this, a2);
      if ( NextInternalTimerID != -1 )
        *v12 = NextInternalTimerID;
      if ( !*v12 )
        goto LABEL_22;
    }
    v11[4] = a4;
    v14 = a4 / *((_DWORD *)this + 11);
    v11[8] = 1;
    v11[5] = v14;
    if ( DPA_InsertPtr(*((HDPA *)this + 2), 0x7FFFFFFF, v11) == -1 )
      goto LABEL_22;
    if ( (v9 = 0, *a6 = *v12, *((_QWORD *)this + 3))
      || (v15 = SetTimer(*((HWND *)this + 4), 0x3E8uLL, *((_DWORD *)this + 11), 0LL),
          (*((_QWORD *)this + 3) = v15) != 0LL)
      || ((v16 = (struct _DPA *)*((_QWORD *)this + 2)) == 0LL ? (v17 = 0) : (v17 = *(_DWORD *)v16),
          DPA_DeletePtr(v16, v17 - 1),
          *((_QWORD *)this + 3)) )
    {
      if ( !a2 )
      {
        IUnknown_SetSite(punk, (IUnknown *)this);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
      }
      if ( !*((_DWORD *)this + 10) )
      {
        v18 = (_DWORD *)*((_QWORD *)this + 2);
        if ( v18 )
        {
          if ( *v18 == 1 )
            *((_DWORD *)this + 10) = GetTickCount();
        }
      }
    }
    else
    {
LABEL_22:
      *a6 = 0;
      operator delete(v11);
      return (unsigned int)-2147467259;
    }
  }
  return v9;
}
