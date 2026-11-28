/*
 * XREFs of ?GetPsmKeyFromProcessHandle@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1804121CC
 * Callers:
 *     ?GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z @ 0x18041224C (-GetPsmKeyFromProcessId@CallerIdentity@@YAJKPEAPEAG@Z.c)
 * Callees:
 *     ?OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z @ 0x18000C830 (-OpenTokenForProcess@SysAppId@ProcessToken@ARI@@YAJPEAXPEAPEAX@Z.c)
 *     ??1?$CAutoHandle@PEAX@@QEAA@XZ @ 0x18015A590 (--1-$CAutoHandle@PEAX@@QEAA@XZ.c)
 *     ?GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1804122CC (-GetPsmKeyFromProcessToken@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPsmKeyFromProcessHandle(CallerIdentity *this, _QWORD *a2, unsigned __int16 **a3)
{
  signed int v4; // eax
  unsigned __int16 **v5; // r8
  signed int PsmKeyFromProcessToken; // ebx
  char *v7; // rcx
  HANDLE hObject; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  hObject = 0LL;
  v4 = ARI::ProcessToken::SysAppId::OpenTokenForProcess(this, &hObject, (void **)a3);
  PsmKeyFromProcessToken = v4;
  if ( v4 > 0 )
    PsmKeyFromProcessToken = (unsigned __int16)v4 | 0x80070000;
  v7 = (char *)hObject;
  if ( PsmKeyFromProcessToken < 0 )
  {
    hObject = 0LL;
    if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v7);
  }
  else
  {
    PsmKeyFromProcessToken = CallerIdentity::GetPsmKeyFromProcessToken((CallerIdentity *)hObject, a2, v5);
    CAutoHandle<void *>::~CAutoHandle<void *>(&hObject);
  }
  return (unsigned int)PsmKeyFromProcessToken;
}
