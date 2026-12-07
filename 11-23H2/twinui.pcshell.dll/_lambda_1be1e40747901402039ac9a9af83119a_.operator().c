/*
 * XREFs of _lambda_1be1e40747901402039ac9a9af83119a_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_1be1e40747901402039ac9a9af83119a___::Run
 * Callees:
 *     ??$WindowCreated@IAEBQEAUHWND__@@AEBKAEAK@ViewManagerInteropTraceLogging@@SAX$$QEAIAEBQEAUHWND__@@AEBKAEAK@Z
 *     ??4?$com_ptr_t@UIWindow@WindowManagement@ApplicationModel@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIWindow@WindowManagement@ApplicationModel@Internal@Windows@@@Z
 *     ?IsEnabled@ViewManagerInteropTraceLogging@@SA_NE_K@Z
 *     ?PushLightweightPropertiesToWindow@LightweightPropertySet@@QEAAXPEAUHWND__@@@Z
 *     ?SetWindowId@WindowWrapperBase@@AEAAXUWindowId@WindowManagement@ApplicationModel@Internal@Windows@@W4WindowCreatedType@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall lambda_1be1e40747901402039ac9a9af83119a_::operator()(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  int *v4; // r14
  __int64 v5; // rdi
  int *v6; // rsi
  HWND Ancestor; // rax
  __int64 v9; // [rsp+20h] [rbp-48h] BYREF
  DWORD WindowThreadProcessId; // [rsp+28h] [rbp-40h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF
  tagPOINT Points[2]; // [rsp+40h] [rbp-28h] BYREF

  v2 = *(_QWORD *)a1;
  wil::com_ptr_t<Windows::Internal::ApplicationModel::WindowManagement::IWindow,wil::err_exception_policy>::operator=(
    (__int64 *)(*(_QWORD *)a1 + 128LL),
    **(_QWORD **)(a1 + 8));
  v4 = *(int **)(a1 + 16);
  if ( *(_DWORD *)(v2 + 296) != *v4 )
  {
    v5 = *v4;
    *(_QWORD *)&Rect.left = v5;
    if ( ViewManagerInteropTraceLogging::IsEnabled(v3) )
    {
      WindowThreadProcessId = GetWindowThreadProcessId((HWND)v5, (LPDWORD)&v9 + 1);
      LODWORD(v9) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v2 + 16) + 288LL))(v2 + 16);
      ViewManagerInteropTraceLogging::WindowCreated<unsigned int,HWND__ * const &,unsigned long const &,unsigned long &>(
        (int *)&v9,
        (__int64 *)&Rect.left,
        (int *)&WindowThreadProcessId,
        (int *)&v9 + 1,
        v9);
    }
    v6 = *(int **)(a1 + 24);
    if ( *v6 == 1 )
    {
      GetWindowBand(v5, v2 + 508);
      GetWindowRect((HWND)v5, &Rect);
      *(float *)(v2 + 488) = (float)Rect.left;
      *(float *)(v2 + 492) = (float)Rect.top;
      *(float *)(v2 + 496) = (float)(Rect.right - Rect.left);
      *(float *)(v2 + 500) = (float)(Rect.bottom - Rect.top);
      Ancestor = GetAncestor((HWND)v5, 1u);
      if ( Ancestor )
      {
        *(tagRECT *)&Points[0].x = Rect;
        if ( MapWindowPoints(0LL, Ancestor, Points, 2u) )
        {
          *(float *)(v2 + 488) = (float)Points[0].x;
          *(float *)(v2 + 492) = (float)Points[0].y;
          *(float *)(v2 + 496) = (float)(Points[1].x - Points[0].x);
          *(float *)(v2 + 500) = (float)(Points[1].y - Points[0].y);
        }
      }
      *(_BYTE *)(v2 + 504) = 1;
      EnumPropsExW((HWND)v5, (PROPENUMPROCEXW)LightweightPropertySet::s_PropEnumCallback, v2 + 200);
    }
    else
    {
      LightweightPropertySet::PushLightweightPropertiesToWindow((LightweightPropertySet *)(v2 + 200), (HWND)v5);
    }
    if ( IsWindowVisible((HWND)v5) )
    {
      WindowWrapperBase::SetWindowId(v2, *v4, *v6);
    }
  }
  return 0LL;
}
