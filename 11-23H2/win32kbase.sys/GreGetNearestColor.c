/*
 * XREFs of GreGetNearestColor
 * Callers:
 *     SetSysColor
 * Callees:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1DLODCOBJ@@QEAA@XZ
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vLockNoDrawing@DEVLOCKOBJ@@QEAAXAEAVXDCOBJ@@@Z
 *     ulGetNearestIndexFromColorref
 *     ulIndexToRGB
 */

__int64 __fastcall GreGetNearestColor(struct HOBJ__ *a1, tagPALETTEENTRY a2)
{
  SURFACE *v3; // rbx
  __int64 v4; // rdi
  HSEMAPHORE v5; // rbx
  int v6; // edx
  unsigned int NearestIndexFromColorref; // eax
  _QWORD v9[8]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v10[32]; // [rsp+60h] [rbp-88h] BYREF
  _BYTE v11[96]; // [rsp+80h] [rbp-68h] BYREF

  DCOBJ::DCOBJ((DCOBJ *)v9, a1);
  if ( v9[0] )
  {
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v10);
    DEVLOCKOBJ::vLockNoDrawing((DEVLOCKOBJ *)v10, (struct XDCOBJ *)v9);
    v3 = *(SURFACE **)(v9[0] + 496LL);
    v4 = *(_QWORD *)(v9[0] + 88LL);
    if ( !v3 )
    {
      v3 = SURFACE::pdibDefault;
    }
    if ( (*(_DWORD *)(v9[0] + 32LL) & 0xFFFFFFFD) != 0 )
    {
      v5 = (HSEMAPHORE)*((_QWORD *)v3 + 16);
    }
    else
    {
      v5 = *(HSEMAPHORE *)(*(_QWORD *)(v9[0] + 48LL) + 1776LL);
    }
    v6 = *(_DWORD *)(v9[0] + 120LL);
    if ( (v6 & 1) == 0 || !*(_QWORD *)(*(_QWORD *)(v9[0] + 976LL) + 248LL) || (v6 & 0x10000000) == 0 )
    {
      if ( (*(_DWORD *)&a2 & 0x1000000) != 0 || !v5 || *((_DWORD *)v5 + 7) )
      {
        NearestIndexFromColorref = ulGetNearestIndexFromColorref(v5, *(_QWORD *)(v9[0] + 88LL), a2, 1);
        a2 = (tagPALETTEENTRY)ulIndexToRGB(v5, v4, NearestIndexFromColorref);
      }
      else
      {
        a2 = (tagPALETTEENTRY)(*(_DWORD *)&a2 & 0xFFFFFF);
      }
    }
    DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)v10);
    DLODCOBJ::~DLODCOBJ((DLODCOBJ *)v11);
  }
  else
  {
    a2 = (tagPALETTEENTRY)-1;
  }
  DCOBJ::~DCOBJ((DCOBJ *)v9);
  return *(unsigned int *)&a2;
}
