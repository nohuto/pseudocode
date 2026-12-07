/*
 * XREFs of ?xxxDrawMenuItemText@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGHH@Z
 * Callers:
 *     xxxRealDrawMenuItem
 * Callees:
 *     ?MNIspItemStringUnchanged@@YA_NPEAUtagITEM@@PEAG_K@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxDrawItemUnderline@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagITEM@@PEAUHDC__@@HHPEAGJ@Z
 *     __security_check_cookie
 *     CALL_LPK
 *     Feature_2833225016__private_IsEnabledDeviceUsage
 *     GetPrefixCount
 *     GreExtTextOutW
 *     MNGetpItemIndex
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 *     W32GetThreadWin32Thread
 *     xxxClientExtTextOutW
 *     xxxPSMTextOut
 */

unsigned __int16 *__fastcall xxxDrawMenuItemText(
        __int64 **a1,
        __int64 a2,
        Gre::Base *a3,
        unsigned int a4,
        unsigned int a5,
        __int16 *a6,
        int a7,
        int a8)
{
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // r12
  unsigned __int16 *result; // rax
  unsigned __int16 *SourceString; // rbx
  int v16; // r8d
  __int64 v17; // rcx
  __int64 v18; // r8
  WCHAR *v19; // r12
  __int64 ThreadWin32Thread; // rax
  int PrefixCount; // [rsp+40h] [rbp-288h]
  __int64 v22; // [rsp+50h] [rbp-278h]
  __int128 v23; // [rsp+58h] [rbp-270h] BYREF
  __int64 v24; // [rsp+68h] [rbp-260h]
  _BYTE v25[512]; // [rsp+70h] [rbp-258h] BYREF

  v12 = PtiCurrentShared();
  v13 = *(_QWORD *)(a2 + 88);
  v22 = (__int64)v12;
  v24 = 0LL;
  v23 = 0LL;
  if ( a7 < 255 )
  {
    SourceString = (unsigned __int16 *)v25;
  }
  else
  {
    result = (unsigned __int16 *)Win32AllocPoolZInit(2LL * (a7 + 1), 1953657685LL);
    SourceString = result;
    if ( !result )
    {
      return result;
    }
    PushW32ThreadLock((__int64)result, &v23, (__int64)Win32FreePool);
  }
  PrefixCount = GetPrefixCount(a6, a7, (__int64)SourceString, a7);
  if ( !(unsigned int)CALL_LPK(v22, HIWORD(PrefixCount), a7 - (unsigned int)HIWORD(PrefixCount)) )
  {
    GreExtTextOutW((__int64)a3, a4, a5, 0, 0LL, SourceString, v16);
    goto LABEL_15;
  }
  xxxClientExtTextOutW(a3, a4, a5, 0, 0LL, SourceString, v16);
  v17 = (__int64)a1[2];
  if ( !v17 )
  {
    v17 = **a1;
  }
  if ( (unsigned int)MNGetpItemIndex(v17, a2) == -1 )
  {
    goto LABEL_25;
  }
  if ( !(unsigned int)Feature_2833225016__private_IsEnabledDeviceUsage() )
  {
    if ( v13 != *(_QWORD *)(a2 + 88) )
    {
      goto LABEL_25;
    }
LABEL_15:
    v19 = (WCHAR *)a6;
LABEL_16:
    if ( a8
      || (gdwPUDFlags & 0x20000) != 0
      || ((unsigned __int8)gpdwCPUserPreferencesMask & 0x20) != 0
      || (int)gpdwCPUserPreferencesMask >= 0
      || (ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread()),
          *(_DWORD *)(ThreadWin32Thread + 640) <= 0x400u)
      && (*(_DWORD *)(ThreadWin32Thread + 656) & 2) != 0 )
    {
      if ( (unsigned int)CALL_LPK(v22) )
      {
        xxxPSMTextOut(a3, a4, a5, v19, a7, 0x200000);
      }
      else
      {
        xxxDrawItemUnderline(a1, a2, a3, a4, a5, SourceString, (unsigned __int16)PrefixCount);
      }
    }
    goto LABEL_25;
  }
  v18 = v13;
  v19 = (WCHAR *)a6;
  if ( MNIspItemStringUnchanged((struct tagITEM *)a2, (unsigned __int16 *)a6, v18) )
  {
    goto LABEL_16;
  }
LABEL_25:
  result = (unsigned __int16 *)v25;
  if ( SourceString != (unsigned __int16 *)v25 )
  {
    return (unsigned __int16 *)PopAndFreeAlwaysW32ThreadLock((__int64)&v23);
  }
  return result;
}
