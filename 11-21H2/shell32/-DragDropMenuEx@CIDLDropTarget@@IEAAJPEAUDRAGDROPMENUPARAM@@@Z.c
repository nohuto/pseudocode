/*
 * XREFs of ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x1804DF1E4
 * Callers:
 *     ?DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z @ 0x1804DF168 (-DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x180088DB0 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z @ 0x180089620 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     HDXA_LetHandlerProcessCommandEx @ 0x18009CE74 (HDXA_LetHandlerProcessCommandEx.c)
 *     DSA_Destroy @ 0x18009F83C (DSA_Destroy.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x1801FF1EC (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x18023163C (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     SHTrackPopupMenu @ 0x180263EE4 (SHTrackPopupMenu.c)
 *     HDXA_Destroy @ 0x18027B268 (HDXA_Destroy.c)
 */

__int64 __fastcall CIDLDropTarget::DragDropMenuEx(CIDLDropTarget *this, struct DRAGDROPMENUPARAM *a2)
{
  int v4; // ebx
  unsigned int v5; // r12d
  HMENU v6; // r14
  struct _DSA *v7; // rax
  HKEY v8; // rdx
  __int64 v9; // rdx
  unsigned int v10; // r15d
  UINT *v11; // rsi
  __int64 v12; // rdx
  UINT v13; // ecx
  int v14; // esi
  UINT MenuDefaultItem; // eax
  HWND v16; // rcx
  unsigned int v17; // eax
  _DWORD *v18; // rcx
  __int64 result; // rax
  int v20; // [rsp+20h] [rbp-E0h]
  HWND hWnd; // [rsp+28h] [rbp-D8h]
  IUnknown *v22; // [rsp+50h] [rbp-B0h]
  struct _DSA *v23; // [rsp+60h] [rbp-A0h]
  struct _DSA *v24; // [rsp+68h] [rbp-98h]
  struct _DSA *hdsa; // [rsp+70h] [rbp-90h]
  HMENU v26; // [rsp+78h] [rbp-88h] BYREF
  int v27; // [rsp+80h] [rbp-80h]
  int v28; // [rsp+84h] [rbp-7Ch]
  int v29; // [rsp+88h] [rbp-78h]
  __int64 v30; // [rsp+90h] [rbp-70h]
  unsigned int Src[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-58h]
  __int64 v33; // [rsp+B0h] [rbp-50h]
  __int64 v34; // [rsp+B8h] [rbp-48h]
  __int64 v35; // [rsp+C0h] [rbp-40h]
  int v36; // [rsp+C8h] [rbp-38h]
  __int128 v37; // [rsp+CCh] [rbp-34h]
  __int128 v38; // [rsp+DCh] [rbp-24h]
  __int128 v39; // [rsp+ECh] [rbp-14h]
  __int64 v40; // [rsp+FCh] [rbp-4h]
  int v41; // [rsp+104h] [rbp+4h]

  v4 = 0;
  v5 = -2147024882;
  v6 = SHLoadPopupMenu(g_hinst, *((_DWORD *)a2 + 12));
  if ( v6 )
  {
    v23 = DSA_Create(40, 4);
    hdsa = DSA_Create(16, 4);
    v7 = DSA_Create(16, 4);
    v24 = v7;
    if ( v23 && hdsa && v7 )
    {
      v8 = (HKEY)*((_QWORD *)a2 + 5);
      if ( v8 && v8 != *((HKEY *)a2 + 4) )
      {
        _AddItemsFromKey((__int64)hdsa, v8, L"shellex\\DragDropHandlers", 0LL, 0, 0LL, 0LL, 0, v7);
        v7 = v24;
      }
      if ( *((_QWORD *)a2 + 4) )
        _AddItemsFromKey((__int64)hdsa, *((HKEY *)a2 + 4), L"shellex\\DragDropHandlers", 0LL, 0, 0LL, 0LL, 0, v7);
      v9 = *((_QWORD *)a2 + 1);
      v28 = 4096;
      v22 = (IUnknown *)*((_QWORD *)this + 2);
      hWnd = (HWND)*((_QWORD *)this + 5);
      v26 = v6;
      v27 = 0;
      v29 = 0x7FFF;
      v30 = 0LL;
      HDXA_QueryContextMenu(
        v23,
        v9,
        1u,
        (__int64)a2 + 32,
        0LL,
        (__int64)hWnd,
        (__int64)&v26,
        0,
        (__int64)hdsa,
        0LL,
        v22,
        v24);
    }
    v10 = 0;
    v11 = dword_1806C9050;
    do
    {
      if ( GetMenuState(v6, *v11, 0) != -1 )
      {
        v13 = v11[1];
        if ( (v13 & **((_DWORD **)a2 + 3)) != 0 )
        {
          if ( v13 == *(_DWORD *)a2 )
            SetMenuDefaultItem(v6, *v11, 0);
        }
        else
        {
          RemoveMenu(v6, *v11, 0);
        }
      }
      ++v10;
      v11 += 2;
    }
    while ( v10 < 8 );
    if ( (*((_BYTE *)this + 48) & 1) != 0 || !*((_DWORD *)this + 12) && **((_DWORD **)a2 + 3) == *(_DWORD *)a2 )
    {
      MenuDefaultItem = GetMenuDefaultItem(v6, 0, 0);
      v16 = (HWND)*((_QWORD *)this + 4);
      v14 = MenuDefaultItem;
      if ( v16 )
        SetForegroundWindow(v16);
    }
    else
    {
      v14 = SHTrackPopupMenu(v6, v12, *((_DWORD *)a2 + 4), *((_DWORD *)a2 + 5), v20, *((HWND *)this + 4));
    }
    if ( v14 )
    {
      if ( (unsigned int)(v14 - 4096) > 0x6FFF )
      {
        if ( v14 != -1 )
        {
          v17 = 0;
          v18 = dword_1806C9050;
          while ( v14 != *v18 )
          {
            ++v17;
            v18 += 2;
            if ( v17 >= 8 )
              goto LABEL_34;
          }
          v4 = dword_1806C9050[2 * v17 + 1];
LABEL_34:
          v5 = 1;
        }
        goto LABEL_35;
      }
      v32 = *((_QWORD *)this + 4);
      *(_QWORD *)Src = 104LL;
      v34 = 0LL;
      v33 = (unsigned __int16)(v14 - 4096);
      v40 = 0LL;
      v41 = 0;
      v35 = 0LL;
      v36 = 1;
      v37 = 0LL;
      v38 = 0LL;
      v39 = 0LL;
      SetICIKeyModifiers(&Src[1]);
      HDXA_LetHandlerProcessCommandEx(v23, Src, 0LL, 0LL);
    }
    v5 = 0;
LABEL_35:
    DSA_Destroy(hdsa);
    HDXA_Destroy(v23);
    DSA_Destroy(v24);
    DestroyMenu(v6);
    *((_DWORD *)a2 + 13) = v14;
  }
  result = v5;
  **((_DWORD **)a2 + 3) = v4;
  return result;
}
