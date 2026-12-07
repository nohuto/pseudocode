/*
 * XREFs of IppSetAllPrefixPolicyParametersHelper
 * Callers:
 *     IppStartPrefixPolicyModule
 *     IpSetAllPrefixPolicyParameters
 * Callees:
 *     __security_check_cookie
 *     CopyPrefix
 *     IppAddPrefixPolicy
 *     IppGetExactPrefixPolicy
 *     IppSwitchToUserConfiguredPrefixPolicies
 *     memmove
 */

__int64 __fastcall IppSetAllPrefixPolicyParametersHelper(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // r8d
  unsigned int v7; // ebx
  int v8; // r14d
  char *ExactPrefixPolicy; // rax
  int v11; // edi
  int v12; // edi
  int v13; // r9d
  __int64 v14; // rdx
  __int64 v15; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  __int128 v17; // [rsp+38h] [rbp-30h] BYREF

  v4 = *(_DWORD *)(a1 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v17 = 0LL;
  if ( v4 <= 0x80 )
  {
    v7 = 0;
    if ( a3 == 3 || a2 && *(_DWORD *)a2 != -1 && *(_DWORD *)(a2 + 4) != -1 )
    {
      CopyPrefix((__int64)&v17, (char *)a1, v4, 0x10u);
      *(_OWORD *)a1 = v17;
      KeAcquireInStackQueuedSpinLock(&PrefixPolicyTable, &LockHandle);
      while ( dword_1C021E988 )
      {
        ;
      }
      if ( Src == DefaultPrefixPolicies )
      {
        v8 = IppSwitchToUserConfiguredPrefixPolicies();
        if ( v8 < 0 )
        {
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          return (unsigned int)v8;
        }
      }
      ExactPrefixPolicy = IppGetExactPrefixPolicy(a1);
      if ( a3 )
      {
        v11 = a3 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            if ( v12 != 1 )
            {
LABEL_19:
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              return v7;
            }
            if ( ExactPrefixPolicy )
            {
              v13 = dword_1C021E990;
              v14 = ((unsigned int)((_DWORD)ExactPrefixPolicy - (_DWORD)Src) * (unsigned __int128)0x2492492492492493uLL) >> 64;
              --dword_1C021E990;
              v15 = (unsigned int)((v14
                                  + (((unsigned __int64)(unsigned int)((_DWORD)ExactPrefixPolicy - (_DWORD)Src) - v14) >> 1)) >> 4);
              memmove((char *)Src + 28 * v15, (char *)Src + 28 * v15 + 28, 28LL * (unsigned int)(v13 - v15 - 1));
              goto LABEL_19;
            }
LABEL_24:
            v7 = -1073741275;
            goto LABEL_19;
          }
          if ( ExactPrefixPolicy )
          {
LABEL_18:
            *(_QWORD *)(ExactPrefixPolicy + 20) = *(_QWORD *)a2;
            goto LABEL_19;
          }
        }
        else if ( ExactPrefixPolicy )
        {
          v7 = -1073741270;
          goto LABEL_19;
        }
        v7 = IppAddPrefixPolicy(a1, (_QWORD *)a2);
        goto LABEL_19;
      }
      if ( !ExactPrefixPolicy )
      {
        goto LABEL_24;
      }
      goto LABEL_18;
    }
  }
  return 3221225485LL;
}
