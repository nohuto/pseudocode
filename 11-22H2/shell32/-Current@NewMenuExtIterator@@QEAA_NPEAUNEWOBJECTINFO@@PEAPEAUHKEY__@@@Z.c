/*
 * XREFs of ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z @ 0x1805E495C
 * Callers:
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x1805E3BC8 (-BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSi.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1805EA434 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     memcpy_0 @ 0x180168BC8 (memcpy_0.c)
 *     ?Current@CCoSimpleArrayIterator@@QEAAPEAUNewMenuEntry@@XZ @ 0x1805E4938 (-Current@CCoSimpleArrayIterator@@QEAAPEAUNewMenuEntry@@XZ.c)
 *     ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ @ 0x1805E4D50 (-GetCurrentSource@NewMenuExtIterator@@AEAA-AW4NewMenuExtSource@@XZ.c)
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z @ 0x1805E5270 (-GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z.c)
 *     ?IsDone@NewMenuExtIterator@@QEAA_NXZ @ 0x1805E61C8 (-IsDone@NewMenuExtIterator@@QEAA_NXZ.c)
 *     ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1805EA12C (-_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 */

char __fastcall NewMenuExtIterator::Current(char ***this, struct NEWOBJECTINFO *a2, HKEY *a3)
{
  char v6; // bl
  char CurrentSource; // al
  struct NewMenuEntry *v8; // rax
  int v9; // eax
  _BYTE Src[3536]; // [rsp+20h] [rbp-DD8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+DF8h] [rbp+0h]
  bool v13; // [rsp+E08h] [rbp+10h] BYREF

  memset_0(Src, 0, 0xDC8uLL);
  memcpy_0(a2, Src, 0xDC8uLL);
  v6 = 0;
  *a3 = 0LL;
  v13 = 0;
  if ( !NewMenuExtIterator::IsDone((NewMenuExtIterator *)this) )
  {
    CurrentSource = NewMenuExtIterator::GetCurrentSource(this);
    if ( (CurrentSource & 2) != 0 )
    {
      v8 = CCoSimpleArrayIterator::Current((CCoSimpleArrayIterator *)*this);
      GetShellNewInfoFromStateRepository(v8, a2, &v13);
      return v13;
    }
    else if ( (CurrentSource & 1) != 0
           && !StrChrW((PCWSTR)*this[1], 0x5Cu)
           && (unsigned int)_HasShellNew((LPCWSTR)*this[1], 0, a3, a2) )
    {
      v9 = StringCchCopyW((char *)a2 + 3016, 255LL, *this[1]);
      if ( v9 >= 0 )
        return 1;
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3D6,
          (int)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v9);
    }
  }
  return v6;
}
