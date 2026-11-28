/*
 * XREFs of ?_CreateVolumeFromVOLUMEINFO2@CMtPtLocal@@CAJPEAUtagVOLUMEINFO2@@PEAPEAVCVolume@@@Z @ 0x180444B74
 * Callers:
 *     ?_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z @ 0x1801C1F34 (-_CreateVolumeFromRegHelper@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x180575014 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z @ 0x180444768 (-_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z.c)
 */

__int64 __fastcall CMtPtLocal::_CreateVolumeFromVOLUMEINFO2(struct tagVOLUMEINFO2 *a1, struct CVolume **a2, __int64 a3)
{
  __int64 v5; // rcx
  int Volume; // edi
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  _DWORD v14[15]; // [rsp+30h] [rbp-79h] BYREF
  unsigned __int16 v15[10]; // [rsp+6Ch] [rbp-3Dh] BYREF
  char *v16; // [rsp+80h] [rbp-29h]
  char *v17; // [rsp+88h] [rbp-21h]
  char *v18; // [rsp+90h] [rbp-19h]
  char *v19; // [rsp+98h] [rbp-11h]
  char *v20; // [rsp+A0h] [rbp-9h]
  char *v21; // [rsp+A8h] [rbp-1h]
  char *v22; // [rsp+B0h] [rbp+7h]
  char *v23; // [rsp+B8h] [rbp+Fh]
  char *v24; // [rsp+C0h] [rbp+17h]
  char *v25; // [rsp+C8h] [rbp+1Fh]
  _BYTE v26[16]; // [rsp+D0h] [rbp+27h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &Shell32_MountPoint_CreateVolumeObject_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v26);
  *a2 = 0LL;
  memset_0(v14, 0, 0xA0uLL);
  v16 = (char *)a1 + 82;
  v17 = (char *)a1 + 602;
  v18 = (char *)a1 + 702;
  v19 = (char *)a1 + 768;
  v20 = (char *)a1 + 828;
  v14[0] = *((_DWORD *)a1 + 1);
  v14[1] = *((_DWORD *)a1 + 2);
  v14[2] = *((_DWORD *)a1 + 3);
  v14[3] = *((_DWORD *)a1 + 4);
  v14[4] = *((_DWORD *)a1 + 5);
  v14[5] = *((_DWORD *)a1 + 6);
  v14[6] = *((_DWORD *)a1 + 7);
  v14[7] = *((_DWORD *)a1 + 8);
  v14[8] = *((_DWORD *)a1 + 9);
  v14[9] = *((_DWORD *)a1 + 10);
  v14[10] = *((_DWORD *)a1 + 11);
  v14[11] = *((_DWORD *)a1 + 12);
  v14[13] = *((_DWORD *)a1 + 14);
  v14[12] = *((_DWORD *)a1 + 13);
  v14[14] = *((_DWORD *)a1 + 15);
  Volume = StringCchCopyW((char *)v15, 9LL, (char *)a1 + 64);
  if ( Volume >= 0 )
  {
    v8 = *((unsigned int *)a1 + 337);
    if ( (_DWORD)v8 != -1 )
      v21 = (char *)a1 + 2 * v8 + 1368;
    v9 = *((unsigned int *)a1 + 338);
    if ( (_DWORD)v9 != -1 )
      v22 = (char *)a1 + 2 * v9 + 1368;
    v10 = *((unsigned int *)a1 + 339);
    if ( (_DWORD)v10 != -1 )
      v23 = (char *)a1 + 2 * v10 + 1368;
    v11 = *((unsigned int *)a1 + 340);
    if ( (_DWORD)v11 != -1 )
      v24 = (char *)a1 + 2 * v11 + 1368;
    v12 = *((unsigned int *)a1 + 341);
    if ( (_DWORD)v12 != -1 )
      v25 = (char *)a1 + 2 * v12 + 1368;
    Volume = CMtPtLocal::_CreateVolume((const struct tagVOLUMEINFO *)v14, a2);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v5,
      &Shell32_MountPoint_CreateVolumeObject_Stop,
      v7,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v26);
  return (unsigned int)Volume;
}
