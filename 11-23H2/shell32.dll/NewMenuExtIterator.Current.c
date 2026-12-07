/*
 * XREFs of ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z
 * Callees:
 *     ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Current@CCoSimpleArrayIterator@@QEAAPEAUNewMenuEntry@@XZ
 *     ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ
 *     ?GetShellNewInfoFromStateRepository@@YAJPEAUNewMenuEntry@@PEAUNEWOBJECTINFO@@PEA_N@Z
 *     ?IsDone@NewMenuExtIterator@@QEAA_NXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     memcpy_0
 *     memset_0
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
    CurrentSource = NewMenuExtIterator::GetCurrentSource((NewMenuExtIterator *)this);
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
      {
        return 1;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          982LL,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v9);
      }
    }
  }
  return v6;
}
