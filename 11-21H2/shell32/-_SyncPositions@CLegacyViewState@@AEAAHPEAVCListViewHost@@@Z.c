/*
 * XREFs of ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x180527268
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800B0DA0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x180061670 (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLegacyViewState::_SyncPositions(HDPA *this, struct CListViewHost *a2)
{
  unsigned int v4; // r12d
  int v5; // eax
  __int64 v6; // rcx
  bool v7; // sf
  int v8; // eax
  unsigned int v9; // r13d
  LPARAM v10; // rdi
  HDPA v11; // rcx
  INT_PTR v12; // rdi
  __int64 v13; // rbp
  int *Ptr; // rax
  int *v15; // r15
  _WORD *v16; // r14
  int v17; // ecx
  int v18; // eax
  int v20; // [rsp+30h] [rbp-68h] BYREF
  LPARAM v21; // [rsp+38h] [rbp-60h]
  unsigned int v22; // [rsp+40h] [rbp-58h] BYREF
  __int64 v23; // [rsp+48h] [rbp-50h] BYREF
  _DWORD v24[2]; // [rsp+50h] [rbp-48h] BYREF

  v4 = 0;
  v5 = *((_DWORD *)a2 + 254);
  if ( (v5 & 1) == 0 )
    goto LABEL_7;
  if ( (v5 & 0x20) != 0 )
  {
    v6 = *((_QWORD *)a2 + 112);
    if ( !v6 || (v7 = (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 752LL))(v6, &v20) < 0, v8 = v20, v7) )
      v8 = 0;
    if ( v8 > 1 )
    {
LABEL_7:
      v23 = 0LL;
      if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 115))(
             *((_QWORD *)a2 + 115),
             &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
             &v23) >= 0
        && *this
        && *(int *)*this > 0 )
      {
        v4 = 1;
        CListViewHost::_SetRedraw(a2, 0);
        v9 = SendMessageW(*((HWND *)a2 + 107), 0x1037u, 0LL, 0LL);
        v10 = v9;
        v21 = v9;
        SendMessageW(*((HWND *)a2 + 107), 0x1036u, 0LL, v9 & 0xFEF7FFFF);
        v11 = *this;
        if ( *this && *(int *)v11 > 0 )
        {
          v12 = 0LL;
          v13 = *(unsigned int *)v11;
          do
          {
            Ptr = (int *)DPA_GetPtr(*this, v12);
            v15 = Ptr;
            if ( Ptr )
            {
              v16 = (_WORD *)((char *)Ptr + *((unsigned __int16 *)Ptr + 4) + 8);
              LOWORD(v20) = *v16;
              *v16 = 0;
              if ( (*(int (__fastcall **)(__int64, int *, _QWORD, unsigned int *))(*(_QWORD *)v23 + 56LL))(
                     v23,
                     Ptr + 2,
                     0LL,
                     &v22) >= 0 )
              {
                (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)a2 + 115) + 48LL))(
                  *((_QWORD *)a2 + 115),
                  (char *)a2 + 912);
                v17 = v15[1];
                v18 = *v15;
                *((_DWORD *)a2 + 218) |= 1u;
                v24[0] = v18;
                v24[1] = v17;
                (*(void (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**((_QWORD **)a2 + 112) + 368LL))(
                  *((_QWORD *)a2 + 112),
                  v22,
                  v24);
              }
              *v16 = v20;
            }
            ++v12;
            --v13;
          }
          while ( v13 );
          v10 = v21;
        }
        if ( (v9 & 0x1080000) != 0 )
          SendMessageW(*((HWND *)a2 + 107), 0x1036u, 0LL, v10);
        CListViewHost::_SetRedraw(a2, 1);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v23);
    }
  }
  return v4;
}
