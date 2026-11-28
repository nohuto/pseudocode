/*
 * XREFs of PciIsSameResource @ 0x1C001BE14
 * Callers:
 *     PciEarlyRestoreBus @ 0x1C0016C6C (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0016E60 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0017030 (PciEarlyRestoreExecuteRestore.c)
 *     PciEarlyRestoreSkipAllowed @ 0x1C0017294 (PciEarlyRestoreSkipAllowed.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 */

char __fastcall PciIsSameResource(
        char a1,
        struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2,
        struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a3)
{
  unsigned int v5; // r13d
  unsigned int v6; // r11d
  unsigned int *p_Length; // rdx
  signed __int64 v8; // r14
  signed __int64 v9; // r10
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v10; // r8
  unsigned int v11; // ebx
  int v12; // eax
  __int64 v13; // r14
  unsigned int v14; // r15d
  PCM_PARTIAL_RESOURCE_DESCRIPTOR v15; // rcx
  PCM_PARTIAL_RESOURCE_DESCRIPTOR v16; // r12
  ULONGLONG v17; // rbx
  ULONGLONG v20; // [rsp+28h] [rbp-58h] BYREF
  ULONGLONG Start; // [rsp+30h] [rbp-50h] BYREF
  PCM_PARTIAL_RESOURCE_DESCRIPTOR Descriptor[2]; // [rsp+38h] [rbp-48h]
  __int128 v23; // [rsp+48h] [rbp-38h]
  PCM_PARTIAL_RESOURCE_DESCRIPTOR v24[2]; // [rsp+58h] [rbp-28h]
  __int128 v25; // [rsp+68h] [rbp-18h]

  Start = 0LL;
  v20 = 0LL;
  *(_OWORD *)Descriptor = 0LL;
  v23 = 0LL;
  *(_OWORD *)v24 = 0LL;
  v25 = 0LL;
  switch ( a1 )
  {
    case 0:
      v5 = 0;
      v6 = 6;
      goto LABEL_7;
    case 1:
      v5 = 3;
      Descriptor[0] = a2 + 7;
      Descriptor[1] = a2 + 8;
      *(_QWORD *)&v23 = a2 + 9;
      v24[0] = a3 + 7;
      v6 = 2;
      v24[1] = a3 + 8;
      *(_QWORD *)&v25 = a3 + 9;
LABEL_7:
      p_Length = &a2->u.Generic.Length;
      v8 = (char *)a2 - (char *)a3;
      v9 = (char *)a3 - (char *)a2;
      v10 = a3 + 6;
      v11 = 0;
      while ( 1 )
      {
        v12 = *((unsigned __int8 *)p_Length - 12);
        if ( (_BYTE)v12 != *((_BYTE *)p_Length + v9 - 12) )
          return 0;
        if ( v12 == 1 || v12 == 3 )
          goto LABEL_13;
        if ( v12 == 7 )
          break;
LABEL_15:
        ++v11;
        p_Length += 5;
        if ( v11 >= v6 )
        {
          if ( a2 == (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)-120LL
            || !v10
            || a2[6].Type == v10->Type
            && a2[6].u.Generic.Length == v10->u.Generic.Length
            && a2[6].u.Generic.Start.QuadPart == v10->u.Generic.Start.QuadPart )
          {
            if ( v5 )
              goto LABEL_22;
LABEL_30:
            if ( a1 != 2
              || a2[6].u.Generic.Length == a3[6].u.Generic.Length
              && a2[6].u.Generic.Start.LowPart == a3[6].u.Generic.Start.LowPart )
            {
              return 1;
            }
          }
          return 0;
        }
      }
      if ( *(unsigned int *)((char *)p_Length + v9 + v8 - 4) != *(unsigned int *)((char *)p_Length + v9 - 4) )
        return 0;
LABEL_13:
      if ( *p_Length != *(unsigned int *)((char *)p_Length + v9)
        || *(p_Length - 2) != *(unsigned int *)((char *)p_Length + v9 - 8) )
      {
        return 0;
      }
      goto LABEL_15;
    case 2:
      Descriptor[0] = a2 + 8;
      v5 = 4;
      Descriptor[1] = a2 + 9;
      *(_QWORD *)&v23 = a2 + 10;
      *((_QWORD *)&v23 + 1) = a2 + 11;
      v24[0] = a3 + 8;
      v24[1] = a3 + 9;
      *(_QWORD *)&v25 = a3 + 10;
      *((_QWORD *)&v25 + 1) = a3 + 11;
LABEL_22:
      v13 = 0LL;
      v14 = 0;
      while ( 1 )
      {
        v15 = Descriptor[v13];
        if ( !v15 )
          break;
        v16 = v24[v13];
        if ( !v16 )
          break;
        if ( v16->Type != v15->Type )
          break;
        if ( v15->Type )
        {
          v17 = RtlCmDecodeMemIoResource(v15, &Start);
          if ( v17 != RtlCmDecodeMemIoResource(v16, &v20) || Start != v20 )
            break;
        }
        ++v14;
        ++v13;
        if ( v14 >= v5 )
          goto LABEL_30;
      }
      break;
  }
  return 0;
}
