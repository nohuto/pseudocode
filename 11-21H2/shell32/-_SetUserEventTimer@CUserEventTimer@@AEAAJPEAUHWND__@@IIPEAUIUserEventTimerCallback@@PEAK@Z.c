/*
 * XREFs of ?_SetUserEventTimer@CUserEventTimer@@AEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z @ 0x18041893C
 * Callers:
 *     ?SetUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z @ 0x1804184A0 (-SetUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@IIPEAUIUserEventTimerCallback@@PEAK@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     DPA_DeletePtr @ 0x180103868 (DPA_DeletePtr.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetNextInternalTimerID@CUserEventTimer@@AEAAKPEAUHWND__@@@Z @ 0x1804186B8 (-_GetNextInternalTimerID@CUserEventTimer@@AEAAKPEAUHWND__@@@Z.c)
 */

__int64 __fastcall CUserEventTimer::_SetUserEventTimer(
        CUserEventTimer *this,
        HWND a2,
        int a3,
        unsigned int a4,
        IUnknown *punk,
        unsigned int *a6)
{
  unsigned int v10; // ebp
  _DWORD *v11; // rax
  _DWORD *v12; // rbx
  int v13; // eax
  int NextInternalTimerID; // eax
  int v15; // eax
  UINT_PTR v16; // rax
  struct _DPA *v17; // rcx
  int v18; // edx
  _DWORD *v19; // rax

  v10 = -2147024882;
  v11 = operator new(0x28uLL);
  v12 = v11;
  if ( v11 )
  {
    *(_QWORD *)v11 = a2;
    if ( a2 )
    {
      v11[2] = a3;
      v13 = *a6;
      v12[3] = *a6;
    }
    else
    {
      *((_QWORD *)v11 + 3) = punk;
      v13 = v11[3];
    }
    if ( !v13 )
    {
      NextInternalTimerID = CUserEventTimer::_GetNextInternalTimerID(this, a2);
      if ( NextInternalTimerID != -1 )
        v12[3] = NextInternalTimerID;
    }
    if ( !v12[3] )
      goto LABEL_23;
    v12[4] = a4;
    v15 = a4 / *((_DWORD *)this + 11);
    v12[8] = 1;
    v12[5] = v15;
    if ( DPA_InsertPtr(*((HDPA *)this + 2), 0x7FFFFFFF, v12) == -1 )
      goto LABEL_23;
    v10 = 0;
    *a6 = v12[3];
    if ( !*((_QWORD *)this + 3) )
    {
      v16 = SetTimer(*((HWND *)this + 4), 0x3E8uLL, *((_DWORD *)this + 11), 0LL);
      *((_QWORD *)this + 3) = v16;
      if ( !v16 )
      {
        v17 = (struct _DPA *)*((_QWORD *)this + 2);
        if ( v17 )
          v18 = *(_DWORD *)v17;
        else
          v18 = 0;
        DPA_DeletePtr(v17, v18 - 1);
      }
    }
    if ( *((_QWORD *)this + 3) )
    {
      if ( !a2 )
      {
        IUnknown_SetSite(punk, (IUnknown *)this);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->AddRef)(punk);
      }
      if ( !*((_DWORD *)this + 10) )
      {
        v19 = (_DWORD *)*((_QWORD *)this + 2);
        if ( v19 )
        {
          if ( *v19 == 1 )
            *((_DWORD *)this + 10) = GetTickCount();
        }
      }
    }
    else
    {
LABEL_23:
      *a6 = 0;
      operator delete(v12);
      return (unsigned int)-2147467259;
    }
  }
  return v10;
}
