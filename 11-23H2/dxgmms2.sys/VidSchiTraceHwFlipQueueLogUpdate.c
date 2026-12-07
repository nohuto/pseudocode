/*
 * XREFs of ?VidSchiTraceHwFlipQueueLogUpdate@@YAXPEAU_VIDSCH_GLOBAL@@_KIIK@Z
 * Callers:
 *     ?VidSchiObserveHwFlipQueueUpdates@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEA_N@Z
 *     ?VidSchiProcessDpcVSyncHwFlipQueue@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqqXR4XR4_EtwWriteTransfer
 *     memset
 */

void __fastcall VidSchiTraceHwFlipQueueLogUpdate(
        struct _VIDSCH_GLOBAL *a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v5; // rdi
  __int64 v8; // rbx
  __int64 v9; // r11
  __int64 v10; // r10
  __int64 v11; // r8
  __int64 v12; // rcx
  unsigned int v13; // r9d
  unsigned int v14; // r14d
  _QWORD *v15; // rdx
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-458h]
  int v18; // [rsp+28h] [rbp-450h]
  int v19; // [rsp+30h] [rbp-448h]
  int v20; // [rsp+38h] [rbp-440h]
  _QWORD v21[64]; // [rsp+50h] [rbp-428h] BYREF
  _QWORD v22[64]; // [rsp+250h] [rbp-228h] BYREF

  v5 = a3;
  v8 = a4;
  memset(v22, 0, sizeof(v22));
  memset(v21, 0, sizeof(v21));
  v9 = *((_QWORD *)a1 + v5 + 400);
  v10 = 288 * v8;
  v11 = 0LL;
  v12 = *(unsigned int *)(v9 + 288 * v8 + 372);
  v13 = (a5 + 1) % (unsigned int)v12;
  v14 = ((int)v12 + *(_DWORD *)(v9 + 288 * v8 + 376) - 1) % (unsigned int)v12 + 1;
  while ( 1 )
  {
    HIDWORD(v16) = 0;
    if ( v13 == v14 % (unsigned int)v12 )
    {
      break;
    }
    v15 = (_QWORD *)(*(_QWORD *)(v9 + v10 + 432) + 16LL * v13);
    v22[v11] = *v15;
    v21[v11] = v15[1];
    v12 = *(unsigned int *)(v9 + v10 + 372);
    v11 = (unsigned int)(v11 + 1);
    v13 = (v13 + 1) % (unsigned int)v12;
  }
  if ( (byte_1C0076A44 & 1) != 0 )
  {
    v20 = v11;
    v19 = a2;
    v18 = v8;
    v17 = v5;
    LODWORD(v16) = v14 % (unsigned int)v12;
    McTemplateK0pqqqqXR4XR4_EtwWriteTransfer(v12, v16, v11, *((_QWORD *)a1 + 2), v17, v18, v19, v20, v22, v21);
  }
}
