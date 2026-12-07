/*
 * XREFs of ?RuntimeClassInitialize@CDesktopPositioner@@QEAAJXZ
 * Callers:
 *     ??$MakeAndInitialize@VCDesktopPositioner@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCreationThreadDispatcher@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCreationThreadDispatcher@@@Z
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDesktopPositioner::RuntimeClassInitialize(CDesktopPositioner *this)
{
  int v2; // eax
  volatile int *v3; // rdx
  unsigned int v4; // edi
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // eax
  bool v10; // zf
  unsigned int v11; // [rsp+40h] [rbp-40h] BYREF
  DWORD v12; // [rsp+44h] [rbp-3Ch] BYREF
  DWORD v13; // [rsp+48h] [rbp-38h] BYREF
  _OWORD v14[2]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v12 = 0;
  v13 = 4;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ApplicationFrame\\Positions",
          L"UseDefaultRestorePosition",
          0x10000012u,
          &v12,
          &v11,
          &v13) )
  {
    if ( v12 == 4 )
    {
      if ( v11 > 1 )
      {
        goto LABEL_2;
      }
      v9 = 0;
      v10 = v11 == 1;
    }
    else
    {
      if ( v13 != 4 || (unsigned __int16)(v11 - 48) > 1u )
      {
        goto LABEL_2;
      }
      v9 = 0;
      v10 = (_WORD)v11 == 49;
    }
    LOBYTE(v9) = v10;
    *((_DWORD *)this + 138) = v9;
  }
LABEL_2:
  if ( SHRegGetDWORD(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DesktopPositioner",
         L"HorizontalDropOffset",
         (unsigned int *)this + 104) < 0 )
  {
    *((_DWORD *)this + 104) = 40;
  }
  v14[0] = GUID_7850b06b_666e_44c2_8783_bd8f3526bcfa;
  v14[1] = 0LL;
  v2 = CImmersiveShellComponent::RegisterServiceInformation(
         (CDesktopPositioner *)((char *)this + 48),
         (__int64)v14,
         1uLL);
  v4 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      161LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)(unsigned int)v2);
    return v4;
  }
  else
  {
    v5 = *((_QWORD *)this + 72);
    *((_QWORD *)this + 72) = 0LL;
    if ( v5 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown,Microsoft::WRL::FtmBase>::Release(
        v5,
        v3);
    }
    v6 = Microsoft::WRL::Details::MakeAndInitialize<CreationThreadDispatcher,CreationThreadDispatcher,>((CreationThreadDispatcher **)this + 72);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        163LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
    else
    {
      return 0LL;
    }
  }
}
