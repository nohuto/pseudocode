/*
 * XREFs of ?GetSelectedObjects@CDefView@@UEAAJPEAPEAPEFBU_ITEMID_CHILD@@PEAI@Z
 * Callers:
 *     ?SetPoints@CDefView@@UEAAJPEAUIDataObject@@@Z
 * Callees:
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ?_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@PEAIPEAPEAPEFBU_ITEMID_CHILD@@@Z
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::GetSelectedObjects(CDefView *this, const struct _ITEMID_CHILD ***a2, unsigned int *a3)
{
  __int64 v6; // rcx
  int ChildIdArrayFromItemArray; // ebx
  __int64 v8; // rcx
  struct IObjectCollection *v10; // [rsp+30h] [rbp-38h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v10 = 0LL;
  v6 = *((_QWORD *)this + 155);
  if ( v6 )
  {
    ChildIdArrayFromItemArray = (*(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, struct IObjectCollection **))(*(_QWORD *)v6 + 240LL))(
                                  v6,
                                  1LL,
                                  1LL,
                                  &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                                  &v10);
    if ( ChildIdArrayFromItemArray < 0 )
    {
      if ( ChildIdArrayFromItemArray == -2147023728 )
      {
        ChildIdArrayFromItemArray = 0;
      }
    }
    else
    {
      CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy((struct _DPA **)this + 169);
      ChildIdArrayFromItemArray = CDefView::_GetChildIdArrayFromItemArray(v8, v10, (HDPA *)this + 169, a3, a2);
    }
  }
  else
  {
    ChildIdArrayFromItemArray = -2147467259;
  }
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v10);
  return (unsigned int)ChildIdArrayFromItemArray;
}
