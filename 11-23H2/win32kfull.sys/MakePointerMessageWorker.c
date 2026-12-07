/*
 * XREFs of ?MakePointerMessageWorker@@YAHPEBUtagPOINTER_INFO@@UtagPOINT@@HHHIPEAXPEA_KPEA_JPEAGPEAKPEAHPEAPEAUHWND__@@@Z
 * Callers:
 *     ?MakePointerMessage@@YAH_KIPEAXPEA_KPEA_JPEAGPEAKPEAHPEAPEAUHWND__@@@Z
 * Callees:
 *     GetDPITransformationMonitor
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall MakePointerMessageWorker(
        const struct tagPOINTER_INFO *a1,
        struct tagPOINT a2,
        unsigned __int16 a3,
        int a4,
        int a5,
        unsigned int a6,
        void *a7,
        unsigned __int64 *a8,
        __int64 *a9,
        unsigned __int16 *a10,
        unsigned int *a11,
        int *a12,
        HWND *a13)
{
  int v13; // ebx
  unsigned int v17; // esi
  unsigned __int64 pointerId_low; // r14
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  HWND hwndTarget; // rdx
  __int64 DPITransformationMonitor; // [rsp+20h] [rbp-10h] BYREF
  POINT pt; // [rsp+60h] [rbp+30h] BYREF

  v13 = 0;
  pt = 0LL;
  v17 = 1;
  if ( !a1 )
  {
    return 0LL;
  }
  pointerId_low = LOWORD(a1->pointerId);
  if ( !(unsigned int)GetAdjustedPointerPixelLocation(*(_QWORD *)&a1->ptPixelLocation, *(_QWORD *)&a2, (__int64)&pt) )
  {
    pt = a1->ptPixelLocation;
  }
  v20 = HMValidateHandleNoSecure((int)a1->hwndTarget, 1);
  if ( v20 && (*(_DWORD *)(*(_QWORD *)(v20 + 40) + 288LL) & 0xF) != 2 )
  {
    DPITransformationMonitor = GetDPITransformationMonitor(pt, v20);
    PhysicalToLogicalDPIPoint((__int64)&pt, (__int64)&pt, 0LL, (__int64)&DPITransformationMonitor);
  }
  if ( a6 > 0x249 )
  {
    switch ( a6 )
    {
      case 0x24Au:
        goto LABEL_16;
      case 0x24Bu:
        *a8 = pointerId_low | ((unsigned __int64)a3 << 16);
        break;
      case 0x24Cu:
        *a8 = pointerId_low;
        break;
      case 0x250u:
        *a8 = pointerId_low;
        goto LABEL_19;
      case 0x251u:
      case 0x252u:
        goto LABEL_16;
      case 0x253u:
LABEL_20:
        *a10 = a1->pointerId;
        *a11 = a1->pointerType;
        if ( a4 || a5 )
        {
          v13 = 1;
        }
        hwndTarget = a1->hwndTarget;
        *a12 = v13;
        *a13 = hwndTarget;
        return v17;
      default:
        return 0;
    }
    *a9 = (__int64)a7;
    goto LABEL_20;
  }
  switch ( a6 )
  {
    case 0x249u:
      goto LABEL_16;
    case 0x210u:
      v22 = (pointerId_low << 16) | 0x246;
      goto LABEL_18;
    case 0x241u:
    case 0x242u:
    case 0x243u:
      v21 = a3;
      goto LABEL_17;
  }
  if ( a6 == 581 || a6 - 582 <= 1 )
  {
LABEL_16:
    v21 = a1->pointerFlags & 0xE1F7;
LABEL_17:
    v22 = pointerId_low | (v21 << 16);
LABEL_18:
    *a8 = v22;
LABEL_19:
    *a9 = LOWORD(pt.x) | (unsigned __int64)(LOWORD(pt.y) << 16);
    goto LABEL_20;
  }
  return 0;
}
