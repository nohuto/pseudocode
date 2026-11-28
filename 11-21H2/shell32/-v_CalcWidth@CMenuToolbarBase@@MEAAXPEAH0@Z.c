/*
 * XREFs of ?v_CalcWidth@CMenuToolbarBase@@MEAAXPEAH0@Z @ 0x18007B170
 * Callers:
 *     ?v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z @ 0x18007B090 (-v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z.c)
 *     ?v_CalcWidth@CMenuSFToolbar@@MEAAXPEAH0@Z @ 0x1805D6440 (-v_CalcWidth@CMenuSFToolbar@@MEAAXPEAH0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1805CCC50 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ImageList_GetIconSize @ 0x1805DED0C (ImageList_GetIconSize.c)
 */

void __fastcall CMenuToolbarBase::v_CalcWidth(CMenuToolbarBase *this, int *a2, int *a3)
{
  int v3; // r12d
  int v4; // edi
  int *v5; // r13
  int *v6; // r14
  bool v7; // zf
  int v9; // eax
  __int64 v10; // rcx
  LONG v11; // ebx
  HDC DC; // rax
  HDC v13; // r15
  LRESULT v14; // rax
  int v15; // r13d
  int v16; // r12d
  LONG right; // r14d
  unsigned int ButtonCmd; // eax
  WPARAM v19; // rbx
  HWND v20; // rcx
  __int64 v21; // rax
  UINT format; // ebx
  struct _IMAGELIST *v23; // rax
  HWND v24; // rcx
  __int64 v25; // rax
  int v26; // ebx
  int v27; // ecx
  HGDIOBJ h; // [rsp+40h] [rbp-C0h]
  LPARAM lParam; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v32; // [rsp+58h] [rbp-A8h]
  __int64 v33; // [rsp+68h] [rbp-98h]
  WCHAR *v34; // [rsp+70h] [rbp-90h]
  __int64 v35; // [rsp+78h] [rbp-88h]
  int cy; // [rsp+80h] [rbp-80h] BYREF
  tagRECT rc; // [rsp+88h] [rbp-78h] BYREF
  __int128 pvParam; // [rsp+98h] [rbp-68h] BYREF
  WCHAR chText[264]; // [rsp+B0h] [rbp-50h] BYREF

  v3 = *a2;
  v4 = 0;
  *a2 = 0;
  v5 = a3;
  *a3 = 0;
  v6 = a2;
  v7 = (*((_BYTE *)this + 120) & 2) == 0;
  cy = v3;
  if ( !v7 )
  {
    v10 = *(_QWORD *)(*((_QWORD *)this + 5) + 280LL);
    if ( v10 )
    {
      if ( *(_QWORD *)(v10 + 40) )
      {
        v11 = 0;
        DC = GetDC(*((HWND *)this + 2));
        v13 = DC;
        if ( DC )
        {
          h = SelectObject(DC, *(HGDIOBJ *)(*(_QWORD *)(*((_QWORD *)this + 5) + 280LL) + 40LL));
          if ( h )
          {
            v14 = SendMessageW(*((HWND *)this + 2), 0x418u, 0LL, 0LL);
            *(_QWORD *)&rc.left = v14;
            v15 = 0;
            if ( (int)v14 > 0 )
            {
              v16 = v14;
              right = 0;
              do
              {
                ButtonCmd = GetButtonCmd(*((HWND *)this + 2), v15);
                v19 = (int)ButtonCmd;
                if ( *((_DWORD *)this + 15) != ButtonCmd
                  && ((*(_DWORD *)(*((_QWORD *)this + 5) + 336LL) & 0x200000) != 0
                   || ((*(__int64 (__fastcall **)(CMenuToolbarBase *, _QWORD))(*(_QWORD *)this + 120LL))(
                         this,
                         ButtonCmd) & 0x400) == 0) )
                {
                  v20 = (HWND)*((_QWORD *)this + 2);
                  v34 = chText;
                  v33 = 0LL;
                  v35 = 260LL;
                  lParam = 0x200000030LL;
                  v32 = 0LL;
                  if ( (int)SendMessageW(v20, 0x43Fu, v19, (LPARAM)&lParam) >= 0 )
                  {
                    v21 = *(_QWORD *)this;
                    rc = 0LL;
                    format = 1060;
                    if ( (*(unsigned int (__fastcall **)(CMenuToolbarBase *))(v21 + 248))(this) )
                      format = 3108;
                    DrawTextW(v13, chText, -1, &rc, format);
                    if ( rc.right > right )
                      right = rc.right;
                  }
                }
                ++v15;
              }
              while ( v15 < v16 );
              v3 = cy;
              v11 = right;
              v6 = a2;
            }
            SelectObject(v13, h);
            v5 = a3;
          }
          ReleaseDC(*((HWND *)this + 2), v13);
        }
        v23 = (struct _IMAGELIST *)SendMessageW(*((HWND *)this + 2), 0x431u, 0LL, 0LL);
        if ( v23 )
        {
          cy = 0;
          ImageList_GetIconSize(v23, v6, &cy);
          v24 = (HWND)*((_QWORD *)this + 2);
          if ( *((_DWORD *)this + 13) == 1 )
          {
            SendMessageW(v24, 0x457u, 0LL, 262148LL);
            *v6 += 3 * GetSystemMetrics(45);
          }
          else
          {
            SendMessageW(v24, 0x457u, 0LL, 4LL);
            *v6 += 10;
          }
        }
        v25 = *((_QWORD *)this + 5);
        pvParam = 0LL;
        v26 = *(_DWORD *)(*(_QWORD *)(v25 + 280) + 12LL) + *(_DWORD *)(*(_QWORD *)(v25 + 280) + 16LL) + v11;
        if ( SystemParametersInfoA(0x30u, 0, &pvParam, 0) )
          v4 = (DWORD2(pvParam) - (int)pvParam) / 3;
        if ( v26 >= v4 )
          v26 = v4;
        v27 = v26 + *v6 + 8;
        *v6 = v27;
        *v5 = v27;
      }
    }
  }
  v9 = *v6;
  if ( *v6 <= *((_DWORD *)this + 22) )
    v9 = *((_DWORD *)this + 22);
  if ( v9 > v3 )
    v3 = v9;
  *v6 = v3;
}
