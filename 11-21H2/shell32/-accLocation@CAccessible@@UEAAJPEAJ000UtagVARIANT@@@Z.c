/*
 * XREFs of ?accLocation@CAccessible@@UEAAJPEAJ000UtagVARIANT@@@Z @ 0x1805CB3C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z @ 0x1805CA7AC (-_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1805CCC50 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CAccessible::accLocation(
        CAccessible *this,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        struct tagVARIANT *a6)
{
  HRESULT ChildFromVariant; // ebx
  __int128 v11; // xmm1
  IRecordInfo *pRecInfo; // xmm2_8
  int v13; // eax
  int v14; // eax
  int v15; // eax
  HWND *v16; // rdi
  int v17; // edx
  IUnknown *v18; // rcx
  LONG v19; // edx
  int v20; // eax
  LONG v21; // edx
  int v22; // eax
  struct IUnknownVtbl *lpVtbl; // rax
  HWND v24; // rcx
  int ButtonCmd; // eax
  LONG top; // edx
  int v27; // eax
  __int64 *v29; // rcx
  __int64 v30; // rax
  struct tagVARIANT v31; // [rsp+40h] [rbp-59h] BYREF
  HWND phwnd; // [rsp+60h] [rbp-39h] BYREF
  void *ppvOut; // [rsp+68h] [rbp-31h] BYREF
  IUnknown *punk; // [rsp+70h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+78h] [rbp-21h] BYREF
  int v36; // [rsp+88h] [rbp-11h] BYREF
  char v37[4]; // [rsp+8Ch] [rbp-Dh] BYREF
  char v38[4]; // [rsp+90h] [rbp-9h] BYREF
  char v39[4]; // [rsp+94h] [rbp-5h] BYREF

  ChildFromVariant = -2147352573;
  v11 = *(_OWORD *)&a6->vt;
  pRecInfo = a6->pRecInfo;
  v13 = (*((_DWORD *)this + 32) >> 1) & 7;
  v31.pRecInfo = pRecInfo;
  *(_OWORD *)&v31.vt = v11;
  Rect = 0LL;
  v14 = v13 - 1;
  if ( v14 )
  {
    v15 = v14 - 1;
    if ( v15 )
    {
      if ( v15 == 2 )
      {
        v16 = (HWND *)*((_QWORD *)this + 13);
        (*((void (__fastcall **)(HWND *))*v16 + 1))(v16);
        v17 = *((_DWORD *)this + 29);
        ChildFromVariant = 0;
LABEL_21:
        v24 = v16[2];
        if ( v24 )
        {
          ButtonCmd = GetButtonCmd(v24, v17);
          if ( (unsigned int)SendMessageW(v16[2], 0x433u, ButtonCmd, (LPARAM)&Rect) )
          {
            MapWindowPoints(v16[2], 0LL, (LPPOINT)&Rect, 2u);
            top = Rect.top;
            v27 = Rect.right - Rect.left;
            *a2 = Rect.left;
            *a3 = top;
            *a4 = v27;
            *a5 = Rect.bottom - top;
          }
          else
          {
            ChildFromVariant = -2147024809;
          }
        }
        else
        {
          ChildFromVariant = -2147467259;
        }
        lpVtbl = (struct IUnknownVtbl *)*v16;
LABEL_27:
        ((void (*)(void))lpVtbl->Release)();
      }
    }
    else if ( v31.vt == 3 )
    {
      if ( v31.lVal )
      {
        ChildFromVariant = CAccessible::_GetChildFromVariant(this, &v31, (struct CMenuToolbarBase **)&phwnd, &v36);
        if ( ChildFromVariant >= 0 )
        {
          v16 = (HWND *)phwnd;
          v17 = v36;
          goto LABEL_21;
        }
      }
      else
      {
        ChildFromVariant = (*(__int64 (__fastcall **)(_QWORD, GUID *, IUnknown **))(**((_QWORD **)this + 11) + 48LL))(
                             *((_QWORD *)this + 11),
                             &GUID_00000000_0000_0000_c000_000000000046,
                             &punk);
        if ( ChildFromVariant >= 0 )
        {
          if ( IUnknown_QueryService(
                 punk,
                 (const GUID *const)&SID_SMenuPopup,
                 &GUID_00000114_0000_0000_c000_000000000046,
                 &ppvOut) >= 0
            || (ChildFromVariant = IUnknown_QueryService(
                                     punk,
                                     (const GUID *const)&SID_ITopViewHost,
                                     &GUID_00000114_0000_0000_c000_000000000046,
                                     &ppvOut),
                ChildFromVariant >= 0) )
          {
            ChildFromVariant = (*(__int64 (__fastcall **)(void *, HWND *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &phwnd);
            if ( ChildFromVariant >= 0 )
            {
              GetWindowRect(phwnd, &Rect);
              v21 = Rect.top;
              v22 = Rect.right - Rect.left;
              *a2 = Rect.left;
              *a3 = v21;
              *a4 = v22;
              *a5 = Rect.bottom - v21;
            }
            (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
          }
          else if ( (*(int (__fastcall **)(_QWORD, char *, char *, char *, int *))(**((_QWORD **)this + 11) + 56LL))(
                      *((_QWORD *)this + 11),
                      v39,
                      v38,
                      v37,
                      &v36) >= 0 )
          {
            if ( v36 )
            {
              v18 = (IUnknown *)*((_QWORD *)this + 12);
              if ( v18 )
              {
                ChildFromVariant = IUnknown_GetWindow(v18, &phwnd);
                if ( ChildFromVariant >= 0 )
                {
                  GetWindowRect(phwnd, &Rect);
                  v19 = Rect.top;
                  v20 = Rect.right - Rect.left;
                  *a2 = Rect.left;
                  *a3 = v19;
                  *a4 = v20;
                  *a5 = Rect.bottom - v19;
                }
              }
            }
          }
          lpVtbl = punk->lpVtbl;
          goto LABEL_27;
        }
      }
    }
    return (unsigned int)ChildFromVariant;
  }
  v29 = (__int64 *)*((_QWORD *)this + 5);
  if ( !v29 )
    return (unsigned int)ChildFromVariant;
  v30 = *v29;
  *(_OWORD *)&v31.vt = v11;
  v31.pRecInfo = pRecInfo;
  return (*(__int64 (__fastcall **)(__int64 *, int *))(v30 + 176))(v29, a2);
}
