/*
 * XREFs of USBPORT_FreeControllerCommonBuffers @ 0x1C0028110
 * Callers:
 *     USBPORT_AllocateControllerCommonBuffers @ 0x1C0027970 (USBPORT_AllocateControllerCommonBuffers.c)
 *     USBPORT_StopDevice @ 0x1C002A480 (USBPORT_StopDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_HalFreeCommonBuffer @ 0x1C003FE0C (USBPORT_HalFreeCommonBuffer.c)
 */

void __fastcall USBPORT_FreeControllerCommonBuffers(__int64 a1)
{
  ULONG_PTR v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // rdx
  _QWORD *v5; // rdi
  __int64 v6; // rbp
  _QWORD **v7; // rdi
  _QWORD *v8; // rdx
  _QWORD *v9; // rax
  _QWORD **v10; // rbx
  _QWORD *v11; // rdx
  _QWORD *v12; // rax

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = *(_QWORD *)(v1 + 2168);
  if ( v3 )
  {
    USBPORT_HalFreeCommonBuffer(a1, v3);
    *(_QWORD *)(v1 + 2168) = 0LL;
  }
  v4 = *(_QWORD *)(v1 + 2160);
  if ( v4 )
  {
    USBPORT_HalFreeCommonBuffer(a1, v4);
    *(_QWORD *)(v1 + 2160) = 0LL;
  }
  v5 = (_QWORD *)(v1 + 2176);
  v6 = 8LL;
  do
  {
    if ( *v5 )
    {
      USBPORT_HalFreeCommonBuffer(a1, *v5);
      *v5 = 0LL;
    }
    ++v5;
    --v6;
  }
  while ( v6 );
  v7 = (_QWORD **)(v1 + 2240);
  while ( 1 )
  {
    v8 = *v7;
    if ( *v7 == v7 )
      break;
    if ( (_QWORD **)v8[1] != v7 || (v9 = (_QWORD *)*v8, *(_QWORD **)(*v8 + 8LL) != v8) )
LABEL_19:
      __fastfail(3u);
    *v7 = v9;
    v9[1] = v7;
    USBPORT_HalFreeCommonBuffer(a1, v8 - 1);
  }
  v10 = (_QWORD **)(v1 + 2256);
  while ( 1 )
  {
    v11 = *v10;
    if ( *v10 == v10 )
      break;
    if ( (_QWORD **)v11[1] != v10 )
      goto LABEL_19;
    v12 = (_QWORD *)*v11;
    if ( *(_QWORD **)(*v11 + 8LL) != v11 )
      goto LABEL_19;
    *v10 = v12;
    v12[1] = v10;
    USBPORT_HalFreeCommonBuffer(a1, v11 - 1);
  }
}
