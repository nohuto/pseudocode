/*
 * XREFs of xxxDDETrackWindowDying
 * Callers:
 *     xxxFreeWindow
 * Callees:
 *     ?UnlinkConv@@YAPEAUtagDDECONV@@PEAU1@@Z
 *     ?xxxFreeListFree@@YAXPEAUtagFREELIST@@@Z
 *     _PostMessage
 *     Feature_3892815163__private_IsEnabledDeviceUsage
 *     Feature_568059192__private_IsEnabledDeviceUsage
 *     HMValidateHandleNoSecure
 *     W32GetThreadWin32Thread
 *     xxxFreeDdeConv
 */

__int64 __fastcall xxxDDETrackWindowDying(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rbx
  __int64 ThreadWin32Thread; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // r8
  __int64 v9; // rdx
  int v10; // ecx
  BOOL v11; // eax
  struct tagFREELIST *v12; // rdi
  int v13; // ecx
  __int64 v14; // rdx
  _BOOL8 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  struct tagDDECONV *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int128 v25; // [rsp+20h] [rbp-38h] BYREF
  __int64 v26; // [rsp+30h] [rbp-28h]
  __int128 v27; // [rsp+38h] [rbp-20h] BYREF
  __int64 v28; // [rsp+48h] [rbp-10h]

  result = 0LL;
  v28 = 0LL;
  v26 = 0LL;
  v3 = a2;
  v27 = 0LL;
  v25 = 0LL;
  if ( a2 )
  {
    while ( 1 )
    {
      if ( (unsigned int)Feature_3892815163__private_IsEnabledDeviceUsage() )
      {
        if ( (unsigned int)Feature_3892815163__private_IsEnabledDeviceUsage() )
        {
          result = HMValidateHandleNoSecure(*(_QWORD *)v3, 10);
          if ( result != v3 )
          {
            return result;
          }
        }
        else
        {
          result = _HMPheFromObject(v3);
          if ( (*(_BYTE *)(result + 25) & 1) != 0 )
          {
            return result;
          }
        }
      }
      ThreadLock(*(_QWORD *)(v3 + 24), (__int64)&v25);
      ThreadLockAlways(v3, (__int64)&v27);
      if ( (*(_DWORD *)(v3 + 80) & 2) == 0 )
      {
        ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
        if ( *(_DWORD *)(ThreadWin32Thread + 640) > 0x400u
          || (*(_DWORD *)(ThreadWin32Thread + 656) & 0x20) == 0
          || (v5 = *(_QWORD *)(v3 + 48)) == 0
          || (v6 = *(_QWORD *)(v5 + 16), *(_DWORD *)(v6 + 640) > 0x400u)
          || (*(_DWORD *)(v6 + 656) & 0x20) == 0 )
        {
          if ( (unsigned int)Feature_568059192__private_IsEnabledDeviceUsage() )
          {
            *(_DWORD *)(v3 + 80) |= 2u;
          }
          v7 = *(__int64 **)(v3 + 40);
          if ( v7 )
          {
            v8 = *v7;
          }
          else
          {
            v8 = 0LL;
          }
          PostMessage(*(_QWORD *)(v3 + 48), 993LL, v8, 0LL);
        }
      }
      v9 = *(_QWORD *)(v3 + 32);
      if ( v9 )
      {
        v10 = *(_DWORD *)(v9 + 80);
        *(_DWORD *)(v9 + 80) = v10 | 6;
        v11 = (v10 & 0xA) != 0;
      }
      else
      {
        v11 = 1;
      }
      v12 = *(struct tagFREELIST **)(v3 + 72);
      *(_QWORD *)(v3 + 72) = 0LL;
      v13 = *(_DWORD *)(v3 + 80);
      if ( (v13 & 2) != 0 )
      {
        if ( v11 )
        {
          break;
        }
      }
      if ( (v13 & 4) != 0 )
      {
        break;
      }
      UnlinkConv((struct tagDDECONV *)v3);
      ThreadUnlock1(v20, v19, v21);
LABEL_33:
      xxxFreeListFree(v12);
      result = ThreadUnlock1(v23, v22, v24);
      v3 = result;
      if ( !result )
      {
        return result;
      }
    }
    if ( (unsigned int)Feature_3892815163__private_IsEnabledDeviceUsage() )
    {
      v17 = HMValidateHandleNoSecure(*(_QWORD *)v3, 10);
      v15 = v17 == v3;
      if ( v17 != v3 )
      {
        goto LABEL_30;
      }
    }
    else if ( (*(_BYTE *)(_HMPheFromObject(v3) + 25) & 1) != 0 )
    {
      goto LABEL_30;
    }
    *(_QWORD *)(v3 + 32) = xxxFreeDdeConv(*(struct tagDDECONV **)(v3 + 32));
LABEL_30:
    v18 = (struct tagDDECONV *)ThreadUnlock1(v15, v14, v16);
    if ( v18 )
    {
      xxxFreeDdeConv(v18);
    }
    goto LABEL_33;
  }
  return result;
}
