/*
 * XREFs of PnpDeleteLockedDeviceNodes
 * Callers:
 *     PipRemoveDevicesInRelationList
 *     PipSendQueryRemoveIrpAndCheckOpenHandles
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     IopEnumerateRelations
 *     KeBugCheckEx
 *     PiUpdateGuestAssignedState
 *     PnpDeleteLockedDeviceNode
 *     PoFxIdleDevice
 */

__int64 __fastcall PnpDeleteLockedDeviceNodes(
        __int64 a1,
        __int64 a2,
        int a3,
        char a4,
        unsigned int a5,
        int a6,
        _DWORD *a7,
        UNICODE_STRING *a8)
{
  unsigned int v8; // edi
  __int64 v12; // r14
  __int64 v13; // rsi
  ULONG_PTR v14; // rbx
  unsigned int v15; // edi
  int v16; // r14d
  int v17; // eax
  unsigned int *v19; // rax
  int v20; // r9d
  ULONG_PTR v21; // rcx
  int v22; // [rsp+30h] [rbp-10h] BYREF
  int v23; // [rsp+34h] [rbp-Ch]
  __int64 v24; // [rsp+38h] [rbp-8h] BYREF
  int v26; // [rsp+88h] [rbp+48h] BYREF

  v8 = 0;
  v24 = 0LL;
  v26 = 0;
  v12 = a1;
  if ( *(_BYTE *)(a2 + 8) )
  {
    v23 = 0;
    v22 = (a3 == 1) + 1;
    while ( IopEnumerateRelations((unsigned int **)a2, &v22, &v24, &v26, 0LL) )
    {
      if ( v26 || a4 )
      {
        v13 = v24;
        if ( v24 )
        {
          v14 = *(_QWORD *)(*(_QWORD *)(v24 + 312) + 40LL);
        }
        else
        {
          v14 = 0LL;
        }
        if ( v24 == v12 )
        {
          v15 = a5;
          v16 = a6;
        }
        else
        {
          if ( v26 != 1 || a3 == 1 )
          {
            v15 = 0;
          }
          else
          {
            v15 = 51;
          }
          v16 = 0;
        }
        if ( (unsigned int)(a3 - 2) <= 1 )
        {
          PiUpdateGuestAssignedState(v14, 0);
        }
        v17 = PnpDeleteLockedDeviceNode(v14, a3, v15, v16, a7, a8);
        v12 = a1;
        v8 = v17;
        if ( v17 < 0 )
        {
          if ( (*(_DWORD *)(v14 + 704) & 4) == 0 )
          {
            KeBugCheckEx(0xCAu, 0xDuLL, v14, 4uLL, 0LL);
          }
          PoFxIdleDevice(*(_QWORD *)(v14 + 32));
          *(_DWORD *)(v14 + 704) &= ~4u;
          if ( v22 == 1 && v23 )
          {
            v19 = *(unsigned int **)a2;
            v22 = 2;
            v23 = *v19 - v23;
          }
          else
          {
            v23 = 0;
            v22 = 3;
          }
          while ( IopEnumerateRelations((unsigned int **)a2, &v22, &v24, 0LL, 0LL) )
          {
            if ( v13 != v24 )
            {
              if ( v24 )
              {
                v21 = *(_QWORD *)(*(_QWORD *)(v24 + 312) + 40LL);
              }
              else
              {
                v21 = 0LL;
              }
              PnpDeleteLockedDeviceNode(v21, 1, 0, v20, a7, a8);
            }
          }
          return (unsigned int)-2147483608;
        }
      }
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return v8;
}
