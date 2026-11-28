/*
 * XREFs of ?DragDropMenuEx@CIDLDropTarget@@IEAAJPEAUDRAGDROPMENUPARAM@@@Z @ 0x180577A00
 * Callers:
 *     ?DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z @ 0x180577984 (-DragDropMenu@CIDLDropTarget@@IEAAJKPEAUIDataObject@@U_POINTL@@PEAKPEAUHKEY__@@3IK@Z.c)
 * Callees:
 *     HDXA_Destroy @ 0x180024DB0 (HDXA_Destroy.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18002548C (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     DSA_Create @ 0x18007602C (DSA_Create.c)
 *     DSA_Destroy @ 0x180078164 (DSA_Destroy.c)
 *     ?HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV?$CComPtr@UIAssociationElement@@@ATL@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAU_QCMINFO@@IPEAU_DCA@@QEAIPEAUIUnknown@@6@Z @ 0x180097E50 (-HDXA_QueryContextMenu@@YAIPEAU_DSA@@PEAUIDataObject@@IQEAPEAUHKEY__@@QEAV-$CComPtr@UIAssociatio.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z @ 0x1800C5430 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     SHTrackPopupMenu @ 0x1802A6744 (SHTrackPopupMenu.c)
 *     ?SetICIKeyModifiers@@YAXPEAK@Z @ 0x1802BE0B0 (-SetICIKeyModifiers@@YAXPEAK@Z.c)
 *     HDXA_LetHandlerProcessCommandEx @ 0x1802C0378 (HDXA_LetHandlerProcessCommandEx.c)
 */

__int64 __fastcall CIDLDropTarget::DragDropMenuEx(CIDLDropTarget *this, struct DRAGDROPMENUPARAM *a2)
{
  int v4; // ebx
  unsigned int v5; // r12d
  HMENU v6; // r15
  struct _DSA *v7; // rax
  HKEY v8; // rdx
  __int64 v9; // rdx
  unsigned int v10; // r14d
  UINT *v11; // rsi
  __int64 v12; // rdx
  UINT v13; // ecx
  HWND *v14; // r14
  int MenuDefaultItem; // esi
  unsigned int v16; // eax
  _DWORD *v17; // rcx
  __int64 result; // rax
  int v19; // [rsp+20h] [rbp-E0h]
  HWND hWnd; // [rsp+28h] [rbp-D8h]
  IUnknown *v21; // [rsp+50h] [rbp-B0h]
  struct _DSA *v22; // [rsp+60h] [rbp-A0h]
  struct _DSA *v23; // [rsp+68h] [rbp-98h]
  HDSA hdsa; // [rsp+70h] [rbp-90h]
  HMENU v25; // [rsp+78h] [rbp-88h] BYREF
  int v26; // [rsp+80h] [rbp-80h]
  int v27; // [rsp+84h] [rbp-7Ch]
  int v28; // [rsp+88h] [rbp-78h]
  __int64 v29; // [rsp+90h] [rbp-70h]
  _BYTE Src[60]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v31; // [rsp+DCh] [rbp-24h]
  __int128 v32; // [rsp+ECh] [rbp-14h]
  __int64 v33; // [rsp+FCh] [rbp-4h]
  int v34; // [rsp+104h] [rbp+4h]

  v4 = 0;
  v5 = -2147024882;
  v6 = SHLoadPopupMenu(g_hinst, *((_DWORD *)a2 + 12));
  if ( v6 )
  {
    v22 = DSA_Create(40, 4);
    hdsa = DSA_Create(16, 4);
    v7 = DSA_Create(16, 4);
    v23 = v7;
    if ( v22 && hdsa && v7 )
    {
      v8 = (HKEY)*((_QWORD *)a2 + 5);
      if ( v8 && v8 != *((HKEY *)a2 + 4) )
      {
        _AddItemsFromKey((__int64)hdsa, v8, L"shellex\\DragDropHandlers", 0LL, 0, 0LL, 0LL, 0, v7);
        v7 = v23;
      }
      if ( *((_QWORD *)a2 + 4) )
        _AddItemsFromKey((__int64)hdsa, *((HKEY *)a2 + 4), L"shellex\\DragDropHandlers", 0LL, 0, 0LL, 0LL, 0, v7);
      v9 = *((_QWORD *)a2 + 1);
      v27 = 4096;
      v21 = (IUnknown *)*((_QWORD *)this + 2);
      hWnd = (HWND)*((_QWORD *)this + 5);
      v25 = v6;
      v26 = 0;
      v28 = 0x7FFF;
      v29 = 0LL;
      HDXA_QueryContextMenu(v22, v9, 1u, (__int64)a2 + 32, 0LL, (__int64)hWnd, &v25, 0, (int *)hdsa, 0LL, v21, v23);
    }
    v10 = 0;
    v11 = dword_18078D880;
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
      v14 = (HWND *)((char *)this + 32);
      MenuDefaultItem = GetMenuDefaultItem(v6, 0, 0);
      if ( *((_QWORD *)this + 4) )
        SetForegroundWindow(*v14);
    }
    else
    {
      v14 = (HWND *)((char *)this + 32);
      MenuDefaultItem = SHTrackPopupMenu(v6, v12, *((_DWORD *)a2 + 4), *((_DWORD *)a2 + 5), v19, *((HWND *)this + 4));
    }
    if ( MenuDefaultItem )
    {
      if ( (unsigned int)(MenuDefaultItem - 4096) > 0x6FFF )
      {
        if ( MenuDefaultItem != -1 )
        {
          v16 = 0;
          v17 = dword_18078D880;
          while ( MenuDefaultItem != *v17 )
          {
            ++v16;
            v17 += 2;
            if ( v16 >= 8 )
              goto LABEL_34;
          }
          v4 = dword_18078D880[2 * v16 + 1];
LABEL_34:
          v5 = 1;
        }
        goto LABEL_35;
      }
      *(_QWORD *)&Src[8] = *v14;
      *(_QWORD *)Src = 104LL;
      *(_QWORD *)&Src[24] = 0LL;
      *(_QWORD *)&Src[16] = (unsigned __int16)(MenuDefaultItem - 4096);
      v33 = 0LL;
      v34 = 0;
      *(_QWORD *)&Src[32] = 0LL;
      *(_DWORD *)&Src[40] = 1;
      *(_OWORD *)&Src[44] = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      SetICIKeyModifiers((unsigned int *)&Src[4]);
      HDXA_LetHandlerProcessCommandEx(v22, (struct _CMINVOKECOMMANDINFO *)Src, 0LL, 0LL);
    }
    v5 = 0;
LABEL_35:
    DSA_Destroy(hdsa);
    HDXA_Destroy(v22);
    DSA_Destroy(v23);
    DestroyMenu(v6);
    *((_DWORD *)a2 + 13) = MenuDefaultItem;
  }
  result = v5;
  **((_DWORD **)a2 + 3) = v4;
  return result;
}
