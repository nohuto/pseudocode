/*
 * XREFs of ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z
 * Callers:
 *     ?GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z
 * Callees:
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ
 *     ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z
 */

__int64 __fastcall CallerIdentity::GetPsmKeyFromProcessHandle(CallerIdentity *this, void **a2, unsigned __int16 **a3)
{
  signed int v4; // eax
  unsigned __int16 **v5; // r8
  int PsmKeyFromProcessToken; // ebx
  char *v7; // rcx
  HANDLE hObject; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  hObject = 0LL;
  v4 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(this, &hObject, (void **)a3);
  PsmKeyFromProcessToken = v4;
  if ( v4 > 0 )
  {
    PsmKeyFromProcessToken = (unsigned __int16)v4 | 0x80070000;
  }
  v7 = (char *)hObject;
  if ( PsmKeyFromProcessToken < 0 )
  {
    hObject = 0LL;
    if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v7);
    }
  }
  else
  {
    PsmKeyFromProcessToken = CallerIdentity::GetPsmKeyFromProcessToken((CallerIdentity *)hObject, a2, v5);
    CAutoHandle<void *>::~CAutoHandle<void *>(&hObject);
  }
  return (unsigned int)PsmKeyFromProcessToken;
}
