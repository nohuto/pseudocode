/*
 * XREFs of ?InvokeCommand@COpenFileLocationMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z
 */

__int64 __fastcall COpenFileLocationMenu::InvokeCommand(IUnknown **this, struct _CMINVOKECOMMANDINFO *a2)
{
  __int64 result; // rax
  int v5; // edx
  unsigned int v6; // [rsp+40h] [rbp+18h] BYREF

  result = SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_18070AD70, &v6);
  v5 = 0;
  if ( (int)result >= 0 )
  {
    if ( v6 )
    {
      return 2147500037LL;
    }
    else
    {
      LOBYTE(v5) = (a2->fMask & 0x50000000) == 0;
      return COpenFileLocationMenu::_OpenFileLocation(this - 2, v5);
    }
  }
  return result;
}
