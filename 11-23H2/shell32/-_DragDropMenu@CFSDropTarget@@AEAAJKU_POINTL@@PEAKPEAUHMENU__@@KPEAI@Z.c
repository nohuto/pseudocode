/*
 * XREFs of ?_DragDropMenu@CFSDropTarget@@AEAAJKU_POINTL@@PEAKPEAUHMENU__@@KPEAI@Z @ 0x18055C158
 * Callers:
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18055AB50 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     HDXA_Destroy @ 0x180024DB0 (HDXA_Destroy.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180025D70 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     DSA_Create @ 0x18007602C (DSA_Create.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@@Z @ 0x1801B2E62 (-SetExplorerCommandInvocationLocation@@YAXPEAUIUnknown@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATI.c)
 *     SHTrackPopupMenu @ 0x1802A6744 (SHTrackPopupMenu.c)
 *     HDXA_FindByCommand @ 0x1802C00FC (HDXA_FindByCommand.c)
 *     HDXA_LetHandlerProcessCommandEx @ 0x1802C0378 (HDXA_LetHandlerProcessCommandEx.c)
 *     ??$ActionSourceWithDataObjectAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@AEAPEAUIUnknown@@AEAPEAUIDataObject@@AEAVContextMenuActionDetails@FileExplorerTelemetry@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@AEAPEAUIUnknown@@AEAPEAUIDataObject@@AEAVContextMenuActionDetails@0@@Z @ 0x180559F68 (--$ActionSourceWithDataObjectAndDetails@W4NavigationSource@FileExplorerTelemetryBase@@AEAPEAUIUn.c)
 *     ??4?$ComPtr@UIContextMenu@@@WRL@Microsoft@@QEAAAEAV012@PEAUIContextMenu@@@Z @ 0x18055A5C8 (--4-$ComPtr@UIContextMenu@@@WRL@Microsoft@@QEAAAEAV012@PEAUIContextMenu@@@Z.c)
 *     ?_FixUpDefaultItem@CFSDropTarget@@AEAAXPEAUHMENU__@@K@Z @ 0x18055CB40 (-_FixUpDefaultItem@CFSDropTarget@@AEAAXPEAUHMENU__@@K@Z.c)
 */

__int64 __fastcall CFSDropTarget::_DragDropMenu(
        CFSDropTarget *this,
        unsigned int a2,
        struct _POINTL a3,
        unsigned int *a4,
        HMENU hMenu,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int v7; // r14d
  LONG x; // ebx
  int v11; // edi
  unsigned int v12; // esi
  struct _DSA *v13; // rax
  CFSDropTarget *v14; // rcx
  __int64 v15; // rdx
  GUID *v16; // rax
  wchar_t *v17; // r8
  UINT MenuDefaultItem; // eax
  HWND v19; // rcx
  int v20; // ecx
  bool v21; // zf
  unsigned int v22; // eax
  _DWORD *v23; // rcx
  int v25; // [rsp+20h] [rbp-E0h]
  struct _DSA *hdsa; // [rsp+40h] [rbp-C0h]
  _BYTE Src[60]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v29; // [rsp+9Ch] [rbp-64h]
  __int128 v30; // [rsp+ACh] [rbp-54h]
  __int64 v31; // [rsp+BCh] [rbp-44h]
  int v32; // [rsp+C4h] [rbp-3Ch]
  struct _POINTL v33; // [rsp+D0h] [rbp-30h] BYREF
  void **v34; // [rsp+E0h] [rbp-20h] BYREF
  int v35; // [rsp+E8h] [rbp-18h]
  unsigned __int16 v36[80]; // [rsp+ECh] [rbp-14h] BYREF
  __int64 v37; // [rsp+18Ch] [rbp+8Ch]
  int v38; // [rsp+194h] [rbp+94h]
  __int16 v39; // [rsp+198h] [rbp+98h]
  HMENU v40; // [rsp+1A0h] [rbp+A0h]
  unsigned int v41; // [rsp+1A8h] [rbp+A8h]
  __int64 v42; // [rsp+1B0h] [rbp+B0h] BYREF
  int v43; // [rsp+1B8h] [rbp+B8h]

  v7 = 0;
  x = a3.x;
  v33 = a3;
  v11 = -2147024882;
  if ( !hMenu )
    goto LABEL_45;
  v12 = 0;
  v13 = DSA_Create(40, 4);
  hdsa = v13;
  if ( v13 )
  {
    v11 = CFSDropTarget::_PopulateDragDropMenu((IUnknown **)this, hMenu, v13, 0);
    if ( v11 >= 0 )
    {
      CFSDropTarget::_FixUpDefaultItem(v14, hMenu, a2);
      v11 = 1;
      if ( (*((_BYTE *)this + 60) & 1) != 0 || (*((_BYTE *)this + 56) & 1) != 0 || !*((_DWORD *)this + 14) && *a4 == a2 )
      {
        MenuDefaultItem = GetMenuDefaultItem(hMenu, 0, 0);
        v19 = (HWND)*((_QWORD *)this + 6);
        v12 = MenuDefaultItem;
        if ( v19 )
          SetForegroundWindow(v19);
        SetExplorerCommandInvocationLocation(*((IUnknown **)this + 1), 0xCu);
      }
      else
      {
        v12 = SHTrackPopupMenu(hMenu, v15, x, v33.y, v25, *((HWND *)this + 6));
        SetExplorerCommandInvocationLocation(*((IUnknown **)this + 1), 0xBu);
        v43 = -1;
        v40 = hMenu;
        v35 = 0;
        v37 = 0LL;
        v38 = 0;
        v39 = 0;
        v36[0] = 0;
        v34 = &FileExplorerTelemetry::ContextMenuActionDetails::`vftable';
        v41 = v12;
        v42 = 0LL;
        if ( v12 - 4096 > 0x6FFF )
        {
          if ( v12 )
          {
            v16 = (GUID *)dword_18073F9F0;
            while ( v12 != v16->Data1 )
            {
              v16 = (GUID *)((char *)v16 + 8);
              if ( v16 == &GUID_7bb0eee4_836d_4045_970e_9b82e7c17d9a )
                goto LABEL_20;
            }
            v7 = *(_DWORD *)&v16->Data2;
            switch ( v7 )
            {
              case 1u:
                v17 = (wchar_t *)L"copyto";
                break;
              case 2u:
                v17 = L"moveto";
                break;
              case 4u:
                v17 = L"pastelink";
                break;
              default:
LABEL_20:
                v17 = (wchar_t *)&pszStart;
                break;
            }
            StringCchCopyW((char *)v36, 80LL, (char *)v17);
          }
        }
        else
        {
          v33 = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
          if ( (int)HDXA_FindByCommand(hdsa, v12 - 4096, (__int64)&GUID_000214e4_0000_0000_c000_000000000046, &v33) >= 0 )
          {
            Microsoft::WRL::ComPtr<IContextMenu>::operator=(&v42, *(_QWORD *)&v33);
            v43 = v12 - 4096;
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v33);
        }
        v33.x = 98;
        FileExplorerTelemetry::ActionSourceWithDataObjectAndDetails<enum FileExplorerTelemetryBase::NavigationSource,IUnknown * &,IDataObject * &,FileExplorerTelemetry::ContextMenuActionDetails &>(
          (unsigned int *)&v33,
          (_QWORD *)this + 1,
          (_QWORD *)this + 8,
          (__int64)&v34);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v42);
      }
      if ( v12 )
      {
        if ( v12 - 4096 > 0x6FFF )
        {
          v22 = 0;
          v23 = dword_18073F9F0;
          while ( v12 != *v23 )
          {
            ++v22;
            v23 += 2;
            if ( v22 >= 8 )
              goto LABEL_42;
          }
          v7 = dword_18073F9F0[2 * v22 + 1];
          goto LABEL_42;
        }
        *(_QWORD *)&Src[8] = *((_QWORD *)this + 6);
        *(_DWORD *)Src = 104;
        *(_QWORD *)&Src[24] = 0LL;
        v20 = 0;
        *(_QWORD *)&Src[16] = (unsigned __int16)(v12 - 4096);
        v21 = (*((_BYTE *)this + 56) & 4) == 0;
        *(_DWORD *)&Src[4] = 0;
        *(_QWORD *)&Src[32] = 0LL;
        *(_DWORD *)&Src[40] = 1;
        *(_OWORD *)&Src[44] = 0LL;
        v31 = 0LL;
        v29 = 0LL;
        v32 = 0;
        v30 = 0LL;
        if ( !v21 )
        {
          v20 = 0x10000000;
          *(_DWORD *)&Src[4] = 0x10000000;
        }
        if ( (*((_BYTE *)this + 56) & 8) != 0 )
          *(_DWORD *)&Src[4] = v20 | 0x40000000;
        HDXA_LetHandlerProcessCommandEx(hdsa, (struct _CMINVOKECOMMANDINFO *)Src, 0LL, 0LL);
      }
      v11 = 0;
    }
LABEL_42:
    v13 = hdsa;
  }
  HDXA_Destroy(v13);
  if ( v11 >= 0 )
    *a7 = v12;
LABEL_45:
  *a4 = v7;
  return (unsigned int)v11;
}
