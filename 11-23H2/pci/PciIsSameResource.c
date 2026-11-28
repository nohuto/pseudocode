/*
 * XREFs of PciIsSameResource @ 0x1C001BAA0
 * Callers:
 *     PciEarlyRestoreBus @ 0x1C0015CA8 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C0015E9C (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C0016074 (PciEarlyRestoreExecuteRestore.c)
 *     PciEarlyRestoreSkipAllowed @ 0x1C0016300 (PciEarlyRestoreSkipAllowed.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 */

bool __fastcall PciIsSameResource(
        char a1,
        struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a2,
        struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *a3)
{
  unsigned int v5; // r15d
  unsigned int v6; // r12d
  int v7; // r10d
  unsigned int v8; // r14d
  unsigned int v9; // ebx
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v10; // r8
  unsigned int *p_Length; // rdx
  signed __int64 v12; // r11
  int v13; // eax
  __int64 v14; // r14
  PCM_PARTIAL_RESOURCE_DESCRIPTOR v15; // rcx
  PCM_PARTIAL_RESOURCE_DESCRIPTOR v16; // r13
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
      v7 = 0;
      v8 = 6;
      goto LABEL_7;
    case 1:
      v7 = 3;
      Descriptor[0] = a2 + 7;
      Descriptor[1] = a2 + 8;
      *(_QWORD *)&v23 = a2 + 9;
      v24[0] = a3 + 7;
      v8 = 2;
      v24[1] = a3 + 8;
      *(_QWORD *)&v25 = a3 + 9;
LABEL_7:
      v9 = 0;
      v10 = a2 + 6;
      p_Length = &a2->u.Generic.Length;
      v12 = (char *)a3 - (char *)a2;
      while ( 1 )
      {
        v13 = *((unsigned __int8 *)p_Length - 12);
        if ( (_BYTE)v13 != *((_BYTE *)p_Length + v12 - 12) )
          return 0;
        if ( v13 == 1 || v13 == 3 )
          goto LABEL_13;
        if ( v13 == 7 )
          break;
LABEL_15:
        ++v9;
        p_Length += 5;
        if ( v9 >= v8 )
        {
          v6 = v7;
          if ( v10
            && a3 != (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)-120LL
            && (v10->Type != a3[6].Type
             || v10->u.Generic.Length != a3[6].u.Generic.Length
             || v10->u.Generic.Start.QuadPart != a3[6].u.Generic.Start.QuadPart) )
          {
            return 0;
          }
          v5 = 0;
          if ( v7 )
            goto LABEL_22;
LABEL_30:
          if ( a1 != 2 )
            return 1;
          if ( a2[6].u.Generic.Length != a3[6].u.Generic.Length )
            return 0;
          return a2[6].u.Generic.Start.LowPart == a3[6].u.Generic.Start.LowPart;
        }
      }
      if ( *(p_Length - 1) != *(unsigned int *)((char *)p_Length + (char *)a3 - (char *)a2 - 4) )
        return 0;
LABEL_13:
      if ( *p_Length != *(unsigned int *)((char *)p_Length + v12)
        || *(p_Length - 2) != *(unsigned int *)((char *)p_Length + v12 - 8) )
      {
        return 0;
      }
      goto LABEL_15;
    case 2:
      v5 = 0;
      Descriptor[0] = a2 + 8;
      v6 = 4;
      Descriptor[1] = a2 + 9;
      *(_QWORD *)&v23 = a2 + 10;
      *((_QWORD *)&v23 + 1) = a2 + 11;
      v24[0] = a3 + 8;
      v24[1] = a3 + 9;
      *(_QWORD *)&v25 = a3 + 10;
      *((_QWORD *)&v25 + 1) = a3 + 11;
LABEL_22:
      v14 = 0LL;
      while ( 1 )
      {
        v15 = Descriptor[v14];
        v16 = v24[v14];
        if ( !v15 )
          break;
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
        ++v5;
        ++v14;
        if ( v5 >= v6 )
          goto LABEL_30;
      }
      break;
  }
  return 0;
}
