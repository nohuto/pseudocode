/*
 * XREFs of USBPORT_AllocateControllerCommonBuffers @ 0x1C0027970
 * Callers:
 *     USBPORT_StartDevice @ 0x1C00296D8 (USBPORT_StartDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_HalAllocateCommonBuffer @ 0x1C00134A0 (USBPORT_HalAllocateCommonBuffer.c)
 *     USBPORT_FreeControllerCommonBuffers @ 0x1C0028110 (USBPORT_FreeControllerCommonBuffers.c)
 */

__int64 __fastcall USBPORT_AllocateControllerCommonBuffers(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // rdi
  ULONG_PTR v5; // rsi
  unsigned int v6; // ebx
  unsigned int v7; // edx
  _QWORD *CommonBuffer; // rax
  _QWORD *v9; // rax
  unsigned int v10; // esi
  unsigned int v11; // r12d
  __int64 v12; // r14
  _QWORD *v13; // r15
  ULONG_PTR v14; // rdi
  unsigned int v15; // edx
  _QWORD *v16; // rax
  _QWORD *v18; // [rsp+50h] [rbp+8h]

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  v5 = v2 + 1096;
  v6 = 0;
  v18 = (_QWORD *)(v2 + 1096);
  *(_QWORD *)(v2 + 2160) = 0LL;
  *(_QWORD *)(v2 + 2168) = 0LL;
  *(_OWORD *)(v2 + 2176) = 0LL;
  *(_OWORD *)(v2 + 2192) = 0LL;
  *(_OWORD *)(v2 + 2208) = 0LL;
  *(_OWORD *)(v2 + 2224) = 0LL;
  v7 = *(_DWORD *)(*(_QWORD *)(v2 + 1096) + 92LL);
  if ( v7 )
  {
    CommonBuffer = USBPORT_HalAllocateCommonBuffer(a1, v7);
    if ( !CommonBuffer )
    {
LABEL_3:
      v6 = -1073741670;
LABEL_18:
      USBPORT_FreeControllerCommonBuffers(a1);
      return v6;
    }
    *(_QWORD *)(v2 + 2168) = CommonBuffer;
    *(_QWORD *)(a2 + 56) = CommonBuffer[6];
    *(_DWORD *)(a2 + 64) = *((_DWORD *)CommonBuffer + 14);
  }
  v9 = USBPORT_HalAllocateCommonBuffer(a1, 0xFC0u);
  if ( !v9 )
    goto LABEL_3;
  *(_QWORD *)(v2 + 2160) = v9;
  if ( *(_DWORD *)(*(_QWORD *)v5 + 32LL) >= 0x12Cu )
  {
    v10 = *(_DWORD *)(*(_QWORD *)v5 + 648LL);
    v11 = 0;
    if ( v10 > 8 )
      v10 = 8;
    *(_DWORD *)(a2 + 76) = v10;
    if ( v10 )
    {
      v12 = 652LL;
      v13 = (_QWORD *)(a2 + 80);
      v14 = v2 - a2;
      do
      {
        v15 = *(_DWORD *)(v12 + *v18);
        if ( v15 )
        {
          v16 = USBPORT_HalAllocateCommonBuffer(a1, v15);
          if ( !v16 )
          {
            v6 = -1073741670;
            break;
          }
          *(_QWORD *)((char *)v13 + v14 + 2096) = v16;
          *v13 = v16[6];
          *(_DWORD *)(v12 + a2 - 508) = *((_DWORD *)v16 + 14);
        }
        ++v11;
        ++v13;
        v12 += 4LL;
      }
      while ( v11 < v10 );
    }
  }
  if ( (v6 & 0xC0000000) == 0xC0000000 )
    goto LABEL_18;
  return v6;
}
