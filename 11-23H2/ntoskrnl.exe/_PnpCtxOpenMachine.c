/*
 * XREFs of _PnpCtxOpenMachine
 * Callers:
 *     PiDevCfgInitDriverDatabaseCallback
 *     PipMigratePnpState
 *     PiPnpRtlInit
 * Callees:
 *     _PnpCtxCreateNode
 *     _PnpCtxDestroyNode
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExInitializeResourceLite
 */

__int64 __fastcall PnpCtxOpenMachine(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, _QWORD *a7)
{
  _QWORD *v7; // r15
  char *Pool2; // rax
  char *v11; // rbx
  _QWORD *v12; // r14
  __int64 v13; // rcx
  _QWORD *v14; // rax
  int v15; // edi
  wchar_t *v16; // rax
  UNICODE_STRING *v17; // rsi
  UNICODE_STRING *v18; // rcx
  wchar_t *v19; // rdx
  _ERESOURCE *v20; // rax
  _ERESOURCE *v21; // rbp
  UNICODE_STRING *v23; // [rsp+80h] [rbp+18h] BYREF

  v7 = a7;
  v23 = 0LL;
  *a7 = 0LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x210uLL, 'RPNP');
  v11 = Pool2;
  if ( Pool2 )
  {
    v12 = Pool2 + 8;
    *(_DWORD *)Pool2 = 167772160;
    Pool2[4] = 0;
    v13 = 4LL;
    *((_QWORD *)Pool2 + 2) = Pool2 + 8;
    v14 = Pool2 + 24;
    *v12 = v12;
    do
    {
      v14[1] = v14;
      *v14 = v14;
      v14 += 2;
      --v13;
    }
    while ( v13 );
    v15 = PnpCtxCreateNode((int *)v11, L"SYSTEM", 1, 0, a2, -1LL, a4, 0LL, &v23);
    if ( v15 < 0 )
    {
      v17 = v23;
    }
    else
    {
      v16 = (wchar_t *)v12[1];
      if ( *(_QWORD **)v16 != v12
        || (v17 = v23,
            v23->Buffer = v16,
            v18 = v17 + 1,
            *(_QWORD *)&v17->Length = v12,
            *(_QWORD *)v16 = v17,
            v12[1] = v17,
            v19 = (wchar_t *)*((_QWORD *)v11 + 6),
            *(char **)v19 != v11 + 40) )
      {
        __fastfail(3u);
      }
      v17[1].Buffer = v19;
      *(_QWORD *)&v18->Length = v11 + 40;
      *(_QWORD *)v19 = v18;
      *((_QWORD *)v11 + 6) = v18;
      *((_QWORD *)v11 + 11) = v17;
      *((_QWORD *)v11 + 28) = v17[3].Buffer;
      v20 = (_ERESOURCE *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, 'RPNP');
      v21 = v20;
      if ( v20 )
      {
        v15 = ExInitializeResourceLite(v20);
        if ( v15 < 0 )
        {
          ExFreePoolWithTag(v21, 0);
        }
        else
        {
          *((_QWORD *)v11 + 29) = 0LL;
          *((_QWORD *)v11 + 61) = 0LL;
          *((_QWORD *)v11 + 62) = 0LL;
          *((_QWORD *)v11 + 63) = 0LL;
          *((_QWORD *)v11 + 64) = 0LL;
          *((_QWORD *)v11 + 65) = 0LL;
          *((_QWORD *)v11 + 30) = v21;
          *((_QWORD *)v11 + 38) = PnpDispatchDevice;
          *((_QWORD *)v11 + 39) = PnpDispatchInstallerClass;
          *((_QWORD *)v11 + 40) = PnpDispatchDeviceInterface;
          *((_QWORD *)v11 + 41) = PnpDispatchInterfaceClass;
          *((_QWORD *)v11 + 42) = PnpDispatchDeviceContainer;
          *((_QWORD *)v11 + 43) = PnpDispatchDevicePanel;
          *v7 = v11;
          v11 = 0LL;
          v17 = 0LL;
        }
      }
      else
      {
        v15 = -1073741801;
      }
    }
    if ( v17 )
    {
      PnpCtxDestroyNode(v17);
    }
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0);
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return (unsigned int)v15;
}
