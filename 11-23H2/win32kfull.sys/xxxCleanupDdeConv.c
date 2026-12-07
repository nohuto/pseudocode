/*
 * XREFs of ?xxxCleanupDdeConv@@YAXPEAUtagWND@@@Z
 * Callers:
 *     xxxDDETrackGetMessageHook
 * Callees:
 *     ?xxxFreeListFree@@YAXPEAUtagFREELIST@@@Z
 *     _GetProp
 *     Feature_3892815163__private_IsEnabledDeviceUsage
 *     Feature_568059192__private_IsEnabledDeviceUsage
 *     HMValidateHandleNoSecure
 *     xxxFreeDdeConv
 */

void __fastcall xxxCleanupDdeConv(struct tagWND *a1)
{
  __int64 i; // rbx
  int IsEnabledDeviceUsage; // eax
  int v4; // edx
  __int128 *v5; // rdx
  __int64 v6; // rdx
  _BOOL8 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // rax
  int v10; // edi
  struct tagFREELIST *v11; // rcx
  __int128 v12; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+30h] [rbp-28h]
  __int128 v14; // [rsp+38h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-10h]

LABEL_1:
  for ( i = GetProp((__int64)a1, (unsigned __int16)atomDDETrack, 1u); i; i = *(_QWORD *)(i + 24) )
  {
    IsEnabledDeviceUsage = Feature_568059192__private_IsEnabledDeviceUsage();
    v4 = *(_DWORD *)(i + 80);
    if ( IsEnabledDeviceUsage )
    {
      if ( (v4 & 5) == 5 && (v4 & 0xA) != 0 && (*(_DWORD *)(*(_QWORD *)(i + 32) + 80LL) & 0xA) != 0 )
      {
        v12 = 0LL;
        v13 = 0LL;
        if ( *(_QWORD *)(i + 72) )
        {
          v5 = &v12;
          goto LABEL_19;
        }
        goto LABEL_20;
      }
    }
    else if ( (v4 & 7) == 7 && (*(_DWORD *)(*(_QWORD *)(i + 32) + 80LL) & 2) != 0 )
    {
      v14 = 0LL;
      v15 = 0LL;
      if ( *(_QWORD *)(i + 72) )
      {
        v5 = &v14;
LABEL_19:
        v10 = 1;
        ThreadLockAlways(i, (__int64)v5);
        v11 = *(struct tagFREELIST **)(i + 72);
        *(_QWORD *)(i + 72) = 0LL;
        xxxFreeListFree(v11);
LABEL_21:
        if ( (unsigned int)Feature_3892815163__private_IsEnabledDeviceUsage() )
        {
          v9 = HMValidateHandleNoSecure(*(_QWORD *)i, 10);
          v7 = v9 == i;
          if ( v9 == i )
          {
LABEL_14:
            *(_QWORD *)(i + 32) = xxxFreeDdeConv(*(struct tagDDECONV **)(i + 32));
            xxxFreeDdeConv((struct tagDDECONV *)i);
          }
        }
        else if ( (*(_BYTE *)(_HMPheFromObject(i) + 25) & 1) == 0 )
        {
          goto LABEL_14;
        }
        if ( v10 )
        {
          ThreadUnlock1(v7, v6, v8);
        }
        goto LABEL_1;
      }
LABEL_20:
      v10 = 0;
      goto LABEL_21;
    }
  }
}
