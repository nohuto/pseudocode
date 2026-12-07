/*
 * XREFs of xxxPSMGetTextExtent
 * Callers:
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 *     xxxDrawMenuBarUnderlines
 *     xxxRealDrawMenuItem
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     CALL_LPK
 *     GetPrefixCount
 *     GreGetTextExtentW
 *     PopAndFreeAlwaysW32ThreadLock
 *     PushW32ThreadLock
 *     xxxClientGetTextExtentPointW
 */

__int64 __fastcall xxxPSMGetTextExtent(Gre::Base *a1, __int16 *a2, unsigned int a3, __int64 a4)
{
  struct tagTHREADINFO *v8; // r15
  __int64 result; // rax
  __int16 *v10; // rbx
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  unsigned int v14; // r8d
  __int128 v15; // [rsp+30h] [rbp-268h] BYREF
  __int64 v16; // [rsp+40h] [rbp-258h]
  _BYTE v17[512]; // [rsp+50h] [rbp-248h] BYREF

  v8 = PtiCurrentShared();
  v16 = 0LL;
  v15 = 0LL;
  if ( a3 < 0xFF )
  {
    v10 = (__int16 *)v17;
  }
  else
  {
    result = Win32AllocPoolZInit(2LL * (int)(a3 + 1), 1953657685LL);
    v10 = (__int16 *)result;
    if ( !result )
    {
      *(_DWORD *)(a4 + 4) = 0;
      *(_DWORD *)a4 = 0;
      return result;
    }
    PushW32ThreadLock(result, &v15, (__int64)Win32FreePool);
  }
  v11 = (unsigned int)GetPrefixCount(a2, a3, (__int64)v10, a3) >> 16;
  if ( v11 )
  {
    a2 = v10;
  }
  v13 = a3 - v11;
  if ( !v11 )
  {
    v13 = a3;
  }
  if ( (unsigned int)CALL_LPK((__int64)v8, v12, v13) )
  {
    xxxClientGetTextExtentPointW(a1, (PCWSTR)a2, v14, (_QWORD *)a4);
  }
  else
  {
    GreGetTextExtentW((__int64)a1, (unsigned __int16 *)a2, v14, (struct tagSIZE *)a4);
  }
  if ( v10 != (__int16 *)v17 )
  {
    PopAndFreeAlwaysW32ThreadLock((__int64)&v15);
  }
  return 1LL;
}
