/*
 * XREFs of ?_SubclassWndProc@CDropListControlBase@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_subclassProc@CDropListControlBase@@CA_JPEAUHWND__@@I_K_J11@Z
 * Callees:
 *     ?OnActiveKeyDown@CPropertyControlBase@@IEAAHPEAUHWND__@@IHI@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DefSubclassProc
 *     RemoveWindowSubclass
 */

LRESULT __fastcall CDropListControlBase::_SubclassWndProc(
        CDropListControlBase *this,
        HWND a2,
        UINT a3,
        WPARAM a4,
        LPARAM lParam)
{
  UINT v10; // edx
  __int64 v11; // [rsp+30h] [rbp-38h] BYREF

  switch ( a3 )
  {
    case 2u:
      RemoveWindowSubclass(a2, CDropListControlBase::s_subclassProc, 0x100uLL);
      *((_QWORD *)this + 41) = 0LL;
      break;
    case 7u:
      if ( !*((_DWORD *)this + 84) )
      {
        (**(void (__fastcall ***)(CDropListControlBase *, GUID *, __int64 *))this)(
          this,
          &GUID_00000000_0000_0000_c000_000000000046,
          &v11);
        IUnknown_OnFocusChangeIS(*((_QWORD *)this + 1), v11, 1LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      break;
    case 8u:
      if ( !*((_DWORD *)this + 84) && a4 != *((_QWORD *)this + 14) )
      {
        (**(void (__fastcall ***)(CDropListControlBase *, GUID *, __int64 *))this)(
          this,
          &GUID_00000000_0000_0000_c000_000000000046,
          &v11);
        IUnknown_OnFocusChangeIS(*((_QWORD *)this + 1), v11, 0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        PostMessageW(*((HWND *)this + 14), 8u, a4, lParam);
        return 0LL;
      }
      v10 = 8;
      return DefSubclassProc(a2, v10, a4, lParam);
    case 0x87u:
      return 4LL;
    default:
      if ( a3 == 256 && (_DWORD)a4 != 13 && (unsigned int)CPropertyControlBase::OnActiveKeyDown(this, a2, a4) )
      {
        return 0LL;
      }
      break;
  }
  v10 = a3;
  return DefSubclassProc(a2, v10, a4, lParam);
}
