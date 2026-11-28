/*
 * XREFs of ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x180013EB4
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x180014018 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x180546CAC (-BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSi.c)
 * Callees:
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z @ 0x18000E570 (-GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z.c)
 *     ?Current@CCoSimpleArrayIterator@@QEAAPEAUNewMenuEntry@@XZ @ 0x180014404 (-Current@CCoSimpleArrayIterator@@QEAAPEAUNewMenuEntry@@XZ.c)
 *     ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ @ 0x180014428 (-GetCurrentSource@NewMenuExtIterator@@AEAA-AW4NewMenuExtSource@@XZ.c)
 *     ?IsDone@NewMenuExtIterator@@QEAA_NXZ @ 0x1800144E0 (-IsDone@NewMenuExtIterator@@QEAA_NXZ.c)
 *     ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x180014E88 (-_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 */

char __fastcall NewMenuExtIterator::Current(const unsigned __int16 ***this, struct NEWOBJECTINFO *a2, HKEY *a3)
{
  char v6; // bl
  char CurrentSource; // al
  int v8; // eax
  LPCWSTR *v10; // rax
  int ShellNewInfoFromStateRepository; // eax
  int Src[884]; // [rsp+20h] [rbp-DD8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+DF8h] [rbp+0h]
  bool v14; // [rsp+E08h] [rbp+10h] BYREF

  memset_0(Src, 0, 0xDC8uLL);
  memcpy_0(a2, Src, 0xDC8uLL);
  v6 = 0;
  *a3 = 0LL;
  v14 = 0;
  if ( !NewMenuExtIterator::IsDone((NewMenuExtIterator *)this) )
  {
    CurrentSource = NewMenuExtIterator::GetCurrentSource(this);
    if ( (CurrentSource & 2) != 0 )
    {
      v10 = (LPCWSTR *)CCoSimpleArrayIterator::Current((CCoSimpleArrayIterator *)*this);
      ShellNewInfoFromStateRepository = GetShellNewInfoFromStateRepository(v10, a2, &v14);
      if ( ShellNewInfoFromStateRepository < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3B0,
          (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)ShellNewInfoFromStateRepository,
          Src[0]);
      return v14;
    }
    else if ( (CurrentSource & 1) != 0 && !StrChrW(*this[1], 0x5Cu) && (unsigned int)_HasShellNew(*this[1], 0, a3, a2) )
    {
      v8 = StringCchCopyW((unsigned __int16 *)a2 + 1508, 0xFFuLL, *this[1]);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3B7,
          (unsigned int)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v8,
          Src[0]);
      else
        return 1;
    }
  }
  return v6;
}
