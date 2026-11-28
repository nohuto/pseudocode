/*
 * XREFs of ?s_subclassProc@CDropListControlBase@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1803E62E0
 * Callers:
 *     <none>
 * Callees:
 *     DefSubclassProc @ 0x1800E1C4C (DefSubclassProc.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803E5C58 (-_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

LRESULT __fastcall CDropListControlBase::s_subclassProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        CDropListControlBase *dwRefData)
{
  LRESULT v10; // rbx

  if ( !dwRefData )
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
  (*(void (__fastcall **)(CDropListControlBase *))(*(_QWORD *)dwRefData + 8LL))(dwRefData);
  v10 = CDropListControlBase::_SubclassWndProc(dwRefData, hWnd, uMsg, wParam, lParam);
  (*(void (__fastcall **)(CDropListControlBase *))(*(_QWORD *)dwRefData + 16LL))(dwRefData);
  return v10;
}
