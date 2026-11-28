/*
 * XREFs of ?GetPosition@ApplicationViewOperation@@UEAAJPEAPEAUIApplicationViewPosition@@@Z @ 0x180173A90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@AEAW4ARRANGEMENT_BASED_VIEW_STATE@@AEAKAEAW4ARRANGEMENT_BASED_VIEW_STATE_OPTIONS@@@Z @ 0x180171A50 (--$MakeAndInitialize@VCCommonApplicationViewArrangePosition@@UIApplicationViewPosition@@AEAUtagR.c)
 *     ??$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationViewPosition@@AEAUtagRECT@@@Z @ 0x180171B78 (--$MakeAndInitialize@VCCommonApplicationViewPosition@@UIApplicationViewPosition@@AEAUtagRECT@@@D.c)
 */

__int64 __fastcall ApplicationViewOperation::GetPosition(
        ApplicationViewOperation *this,
        struct IApplicationViewPosition **a2)
{
  __int64 *v2; // rsi
  char v5; // cl
  int *v6; // rbx
  __int64 v8; // rdx
  int v9; // ebx
  int v10; // eax
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a2 = 0LL;
  v2 = (__int64 *)((char *)this + 72);
  if ( !*((_QWORD *)this + 9) )
  {
    v5 = *((_BYTE *)this + 92);
    v6 = (int *)((char *)this + 80);
    if ( !v5 && !*v6 )
      return 2147943568LL;
    if ( *((_DWORD *)this + 21) && *v6 != 4 )
    {
      v8 = 61LL;
LABEL_8:
      v9 = -2147024809;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\ApplicationViewOperationHelpers.h",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
    if ( *((_DWORD *)this + 22) && !*v6 )
    {
      v8 = 65LL;
      goto LABEL_8;
    }
    v10 = *v6;
    if ( *v6 )
    {
      v11 = 0LL;
      if ( v5 )
      {
        if ( (unsigned int)(v10 - 3) > 1 )
        {
          v8 = 73LL;
          goto LABEL_8;
        }
        v11 = *((_OWORD *)this + 6);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v2);
      v9 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewArrangePosition,IApplicationViewPosition,tagRECT &,enum ARRANGEMENT_BASED_VIEW_STATE &,unsigned long &,enum ARRANGEMENT_BASED_VIEW_STATE_OPTIONS &>(
             v2,
             &v11,
             (int *)this + 20,
             (_DWORD *)this + 21,
             (int *)this + 22);
      if ( v9 < 0 )
      {
        v8 = 76LL;
        goto LABEL_9;
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v2);
      v9 = Microsoft::WRL::Details::MakeAndInitialize<CCommonApplicationViewPosition,IApplicationViewPosition,tagRECT &>(
             v2,
             (_OWORD *)this + 6);
      if ( v9 < 0 )
      {
        v8 = 81LL;
        goto LABEL_9;
      }
    }
  }
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v2);
  *a2 = (struct IApplicationViewPosition *)*v2;
  return 0LL;
}
