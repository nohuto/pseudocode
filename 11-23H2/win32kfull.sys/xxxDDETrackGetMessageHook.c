/*
 * XREFs of xxxDDETrackGetMessageHook
 * Callers:
 *     ?xxxReadPostMessage@@YAHPEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIH@Z
 *     SfnSENTDDEMSG
 * Callees:
 *     ?FindDdeConv@@YAPEAUtagDDECONV@@PEAUtagWND@@0@Z
 *     ?xxxCleanupDdeConv@@YAXPEAUtagWND@@@Z
 *     ?xxxCopyDDEOut@@YAPEAXPEAUtagINTDDEINFO@@PEAPEAX@Z
 *     ?xxxFreeListFree@@YAXPEAUtagFREELIST@@@Z
 *     Feature_3892815163__private_IsEnabledDeviceUsage
 *     Feature_568059192__private_IsEnabledDeviceUsage
 *     FreeDdeXact
 *     HMValidateCatHandleNoSecure
 *     HMValidateHandleNoRipNoIL
 *     HMValidateHandleNoSecure
 *     W32GetThreadWin32Thread
 *     xxxFreeDdeConv
 */

struct _HANDLEENTRY *__fastcall xxxDDETrackGetMessageHook(__int64 a1)
{
  __int64 v2; // rcx
  struct _HANDLEENTRY *result; // rax
  struct tagWND *v4; // rsi
  struct tagWND *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagDDECONV *DdeConv; // rbx
  __int64 v9; // r8
  int IsEnabledDeviceUsage; // eax
  int v11; // edx
  bool v12; // zf
  struct tagFREELIST *v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  BOOL v17; // eax
  struct tagDDECONV *v18; // rax
  __int64 ThreadWin32Thread; // rax
  __int64 v20; // rbx
  int v21; // esi
  void *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int128 v26; // [rsp+20h] [rbp-50h] BYREF
  __int64 v27; // [rsp+30h] [rbp-40h]
  __int128 v28; // [rsp+38h] [rbp-38h] BYREF
  __int64 v29; // [rsp+48h] [rbp-28h]
  __int128 v30; // [rsp+50h] [rbp-20h] BYREF
  __int64 v31; // [rsp+60h] [rbp-10h]
  void *v32; // [rsp+80h] [rbp+10h] BYREF

  v32 = 0LL;
  v12 = *(_DWORD *)(a1 + 8) == 993;
  v27 = 0LL;
  v31 = 0LL;
  v26 = 0LL;
  v30 = 0LL;
  if ( v12 )
  {
    v2 = *(_QWORD *)a1;
    v28 = 0LL;
    v29 = 0LL;
    result = (struct _HANDLEENTRY *)ValidateHwnd(v2);
    v4 = result;
    if ( !result )
    {
      return result;
    }
    ThreadLockAlways((__int64)result, (__int64)&v28);
    v5 = (struct tagWND *)HMValidateCatHandleNoSecure(*(_QWORD *)(a1 + 16));
    if ( !v5 )
    {
      goto LABEL_22;
    }
    DdeConv = FindDdeConv(v4, v5);
    if ( !DdeConv )
    {
      return (struct _HANDLEENTRY *)ThreadUnlock1(v7, v6, v9);
    }
    IsEnabledDeviceUsage = Feature_568059192__private_IsEnabledDeviceUsage();
    v11 = *((_DWORD *)DdeConv + 20);
    if ( IsEnabledDeviceUsage )
    {
      if ( (v11 & 0xA) == 0 )
      {
        goto LABEL_21;
      }
      v12 = (*(_DWORD *)(*((_QWORD *)DdeConv + 4) + 80LL) & 0xA) == 0;
    }
    else
    {
      if ( (v11 & 2) == 0 )
      {
        goto LABEL_21;
      }
      v12 = (*(_DWORD *)(*((_QWORD *)DdeConv + 4) + 80LL) & 2) == 0;
    }
    if ( !v12 )
    {
      ThreadLockAlways((__int64)DdeConv, (__int64)&v26);
      v13 = (struct tagFREELIST *)*((_QWORD *)DdeConv + 9);
      if ( v13 )
      {
        *((_QWORD *)DdeConv + 9) = 0LL;
        xxxFreeListFree(v13);
      }
      if ( (unsigned int)Feature_3892815163__private_IsEnabledDeviceUsage() )
      {
        if ( (struct tagDDECONV *)HMValidateHandleNoSecure(*(_QWORD *)DdeConv, 10) == DdeConv )
        {
LABEL_18:
          *((_QWORD *)DdeConv + 4) = xxxFreeDdeConv(*((struct tagDDECONV **)DdeConv + 4));
LABEL_19:
          v18 = (struct tagDDECONV *)ThreadUnlock1(v15, v14, v16);
          if ( v18 )
          {
            xxxFreeDdeConv(v18);
          }
          goto LABEL_22;
        }
        v17 = 0;
      }
      else
      {
        v17 = (*(_BYTE *)(_HMPheFromObject((__int64)DdeConv) + 25) & 1) == 0;
      }
      if ( !v17 )
      {
        goto LABEL_19;
      }
      goto LABEL_18;
    }
LABEL_21:
    *((_DWORD *)DdeConv + 20) = v11 | 8;
LABEL_22:
    ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( *(_DWORD *)(ThreadWin32Thread + 640) <= 0x9900u && (*(_DWORD *)(ThreadWin32Thread + 656) & 0x2000) != 0 )
    {
      xxxCleanupDdeConv(v4);
    }
    return (struct _HANDLEENTRY *)ThreadUnlock1(v7, v6, v9);
  }
  result = (struct _HANDLEENTRY *)HMValidateHandleNoRipNoIL(*(_QWORD *)(a1 + 24));
  v20 = (__int64)result;
  if ( result )
  {
    v21 = *((_DWORD *)result + 16);
    ThreadLockAlways((__int64)result, (__int64)&v30);
    v22 = xxxCopyDDEOut(*(struct tagINTDDEINFO **)(v20 + 56), &v32);
    *(_QWORD *)(a1 + 24) = v22;
    if ( !v22 )
    {
      *(_DWORD *)(a1 + 8) = 993;
    }
    result = (struct _HANDLEENTRY *)ThreadUnlock1(v24, v23, v25);
    if ( result )
    {
      if ( (v21 & 0x200) != 0 )
      {
        return FreeDdeXact(v20);
      }
      else
      {
        result = (struct _HANDLEENTRY *)v32;
        if ( *(_QWORD *)(v20 + 40) )
        {
          *(_QWORD *)(v20 + 48) = v32;
        }
        else
        {
          *(_QWORD *)(v20 + 40) = v32;
        }
      }
    }
  }
  else
  {
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_DWORD *)(a1 + 8) = 0;
  }
  return result;
}
