/*
 * XREFs of WfpAleForceReclassifyLayer @ 0x1C009F7A0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C006A824 (WfpAleDecrementWaitRef.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0087A78 (RtlAcquireScalableWriteLock.c)
 *     WfpAleReferenceEndpoint @ 0x1C0087CD8 (WfpAleReferenceEndpoint.c)
 *     WfpAlepReauthorizeOrReclassifyListen @ 0x1C009FA30 (WfpAlepReauthorizeOrReclassifyListen.c)
 *     WfpAlepReauthorizeOrReclassifyPort @ 0x1C009FBE0 (WfpAlepReauthorizeOrReclassifyPort.c)
 */

__int64 __fastcall WfpAleForceReclassifyLayer(__int16 a1)
{
  _QWORD *v1; // rbx
  __int64 v3; // rcx
  unsigned int v4; // edi
  char v5; // si
  __int64 v6; // r14
  _RTL_DYNAMIC_HASH_TABLE *v7; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rax
  ULONG_PTR *p_Signature; // r11
  bool v10; // zf
  __int64 v11; // r11
  _QWORD *v12; // rax
  _QWORD *v13; // r11
  _QWORD *v14; // rax
  _QWORD *v15; // rbx
  __int64 v16; // rdx
  int v17; // eax
  __int64 v18; // r8
  __int64 v20; // rax
  _QWORD *v21; // [rsp+38h] [rbp-19h] BYREF
  _QWORD **v22; // [rsp+40h] [rbp-11h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-9h] BYREF
  PRTL_DYNAMIC_HASH_TABLE Enumerator[7]; // [rsp+60h] [rbp+Fh] BYREF

  v1 = &v21;
  v21 = &v21;
  v3 = endpointHandleTable;
  v4 = 0;
  v22 = &v21;
  v5 = 0;
  v6 = 0LL;
  memset(Enumerator, 0, 48);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !*(_DWORD *)endpointHandleTable )
    goto LABEL_16;
  do
  {
    RtlAcquireScalableWriteLock(384 * v6 + v3 + 64, &LockHandle);
    v7 = (_RTL_DYNAMIC_HASH_TABLE *)(endpointHandleTable + 384 + 384 * v6);
    RtlInitEnumerationHashTable(v7, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
    Enumerator[0] = v7;
    while ( 1 )
    {
      v8 = RtlEnumerateEntryHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
      if ( !v8 )
        break;
      p_Signature = &v8[-22].Signature;
      if ( ((a1 - 40) & 0xFFFD) != 0 )
      {
        if ( ((a1 - 36) & 0xFFFD) == 0 && *((_DWORD *)p_Signature + 10) == 17 )
        {
          v10 = (*((_DWORD *)p_Signature + 13) & 0x40) == 0;
          goto LABEL_6;
        }
      }
      else
      {
        v10 = (*((_DWORD *)p_Signature + 13) & 0x20) == 0;
LABEL_6:
        if ( v10 )
        {
          if ( (p_Signature[6] & 0x8000) != 0 )
            v5 = 1;
        }
        else if ( WfpAleReferenceEndpoint((__int64)p_Signature, 15) )
        {
          v12 = v22;
          v13 = (_QWORD *)(v11 + 568);
          if ( *v22 != &v21 )
LABEL_38:
            __fastfail(3u);
          *v13 = &v21;
          v13[1] = v12;
          *v12 = v13;
          v22 = (_QWORD **)v13;
        }
      }
    }
    RtlEndEnumerationHashTable(Enumerator[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&Enumerator[1]);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v3 = endpointHandleTable;
    v6 = (unsigned int)(v6 + 1);
  }
  while ( (unsigned int)v6 < *(_DWORD *)endpointHandleTable );
  if ( !v5 )
  {
    while ( 2 )
    {
      v1 = v21;
LABEL_16:
      if ( v1 == &v21 )
        return v4;
      v14 = (_QWORD *)*v1;
      if ( (_QWORD **)v1[1] != &v21 || (_QWORD *)v14[1] != v1 )
        goto LABEL_38;
      v21 = (_QWORD *)*v1;
      v14[1] = &v21;
      v15 = v1 - 71;
      if ( ((a1 - 40) & 0xFFFD) != 0 )
      {
        if ( ((a1 - 36) & 0xFFFD) == 0 )
        {
          if ( (*((_DWORD *)v15 + 13) & 0x10) != 0 )
            v18 = v15[59];
          else
            LODWORD(v18) = 0;
          v17 = WfpAlepReauthorizeOrReclassifyPort(
                  (_DWORD)v15,
                  *((unsigned __int16 *)v15 + 30),
                  v18,
                  *((unsigned __int16 *)v15 + 31),
                  0LL,
                  1);
          goto LABEL_23;
        }
      }
      else
      {
        if ( (*((_DWORD *)v15 + 13) & 0x10) != 0 )
          v16 = v15[59];
        else
          LODWORD(v16) = 0;
        v17 = WfpAlepReauthorizeOrReclassifyListen((_DWORD)v15, v16, *((unsigned __int16 *)v15 + 31), 0, 1);
LABEL_23:
        v4 = v17;
        if ( v17 < 0 )
          return v4;
      }
      if ( gAleDebugEnabled )
      {
        v20 = v15[19];
        if ( v20 != 0xBADBADFABADBADFAuLL )
          _InterlockedDecrement((volatile signed __int32 *)(v20 + 60));
      }
      WfpAleDecrementWaitRef((__int64)(v15 + 16));
      continue;
    }
  }
  return (unsigned int)-1073741267;
}
