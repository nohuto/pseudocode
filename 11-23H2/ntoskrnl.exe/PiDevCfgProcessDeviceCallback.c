/*
 * XREFs of PiDevCfgProcessDeviceCallback
 * Callers:
 *     <none>
 * Callees:
 *     _CmGetDeviceRegProp
 *     _CmOpenDeviceRegKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset
 *     PiDevCfgCheckDeviceNeedsUpdate
 *     PiDevCfgFreeDeviceContext
 *     PiDevCfgInitDeviceContext
 *     PiDevCfgSetDeviceRegProp
 *     PipAreDriversLoaded
 *     PnpDuplicateUnicodeString
 *     PnpRequestDeviceAction
 *     PnpSetTargetDeviceRemove
 *     ZwClose
 */

__int64 __fastcall PiDevCfgProcessDeviceCallback(__int64 a1, __int64 a2)
{
  bool v4; // zf
  UNICODE_STRING *v5; // rsi
  const wchar_t *v6; // rdx
  unsigned int v7; // r9d
  __int64 v9; // rcx
  unsigned int v10; // edx
  int v11; // eax
  __int64 v12; // rcx
  int v13; // r9d
  UNICODE_STRING *Pool2; // rax
  _QWORD *p_Length; // rbx
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  int v18; // [rsp+40h] [rbp-69h]
  int v19; // [rsp+48h] [rbp-61h]
  HANDLE Handle[2]; // [rsp+70h] [rbp-39h] BYREF
  __int64 v21[16]; // [rsp+80h] [rbp-29h] BYREF
  unsigned int v22; // [rsp+110h] [rbp+67h] BYREF
  int v23; // [rsp+118h] [rbp+6Fh] BYREF
  int v24; // [rsp+120h] [rbp+77h] BYREF
  unsigned int v25; // [rsp+128h] [rbp+7Fh] BYREF

  memset(v21, 0, 0x48uLL);
  v24 = 1;
  v4 = (*(_DWORD *)(a1 + 704) & 0x1000) == 0;
  Handle[0] = 0LL;
  v22 = 0;
  v25 = 0;
  v23 = 0;
  if ( !v4 )
  {
    if ( *(_QWORD *)(a1 + 48) )
    {
      v5 = (UNICODE_STRING *)(a1 + 40);
      if ( (int)CmOpenDeviceRegKey(
                  *(__int64 *)&PiPnpRtlCtx,
                  *(const wchar_t **)(a1 + 48),
                  16,
                  0,
                  983103,
                  0,
                  (__int64)Handle,
                  0LL) >= 0 )
      {
        v6 = *(const wchar_t **)(a1 + 48);
        v23 = 4;
        if ( (int)CmGetDeviceRegProp(*(size_t *)&PiPnpRtlCtx, v6, Handle[0], 11, &v24, &v22, &v23, 0) >= 0
          && v24 == 4
          && v23 == 4 )
        {
          v7 = v22;
        }
        else
        {
          v7 = 0;
          v22 = 0;
        }
        if ( (v7 & 0x40000) != 0 )
        {
          if ( (int)PiDevCfgInitDeviceContext(*(const wchar_t **)(a1 + 48), Handle[0], v21) < 0 )
          {
            goto LABEL_11;
          }
          LOBYTE(v9) = (PiDevCfgFlags & 2) != 0;
          if ( ((unsigned __int8)v9 & ((v22 & 0x400) != 0)) != 0 )
          {
            v10 = v22 & 0xFFFFFFDF;
          }
          else
          {
            v11 = PiDevCfgCheckDeviceNeedsUpdate((__int64)v21, &v25);
            v10 = v22;
            if ( v11 >= 0 )
            {
              v10 = v25 | v22;
            }
          }
          v22 = v10 & 0xFFFBFFFF;
          PiDevCfgSetDeviceRegProp(v9, (__int64)v21, 0xBu, 4u, (int *)&v22, 4u);
          LOBYTE(v7) = v22;
        }
        if ( (v7 & 2) != 0 )
        {
          if ( (unsigned int)PipAreDriversLoaded(a1) )
          {
            v22 = v13 & 0xFFFFFFFD;
            PiDevCfgSetDeviceRegProp(v12, (__int64)v21, 0xBu, 4u, (int *)&v22, 4u);
          }
          else
          {
            Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 0x20uLL, 'cdpP');
            p_Length = &Pool2->Length;
            if ( Pool2 )
            {
              if ( PnpDuplicateUnicodeString(Pool2 + 1, v5) )
              {
                v16 = *(_QWORD **)(a2 + 8);
                if ( *v16 != a2 )
                {
                  __fastfail(3u);
                }
                *p_Length = a2;
                p_Length[1] = v16;
                *v16 = p_Length;
                *(_QWORD *)(a2 + 8) = p_Length;
              }
              else
              {
                ExFreePoolWithTag(p_Length, 0);
              }
            }
          }
        }
        else if ( (v7 & 0x20) != 0 )
        {
          v17 = *(_QWORD **)(a1 + 32);
          if ( (*(_DWORD *)(a1 + 396) & 0x6000) != 0 )
          {
            PnpRequestDeviceAction(v17, 1, 1, 0LL, 0LL, 0LL, 0LL);
            PnpRequestDeviceAction(*(PVOID *)(a1 + 32), 16, 1, 0LL, 0LL, 0LL, 0LL);
          }
          else
          {
            PnpSetTargetDeviceRemove(v17, 0, 0, 0, 0, 0x12u, -1073740651, 0LL, v18, v19, 0LL, 0LL, 0LL, 0LL);
          }
        }
      }
    }
  }
LABEL_11:
  PiDevCfgFreeDeviceContext((__int64)v21);
  if ( Handle[0] )
  {
    ZwClose(Handle[0]);
  }
  return 0LL;
}
