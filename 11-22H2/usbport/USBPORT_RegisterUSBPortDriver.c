/*
 * XREFs of USBPORT_RegisterUSBPortDriver @ 0x1C003C5B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 *     sub_1C002CDD4 @ 0x1C002CDD4 (sub_1C002CDD4.c)
 */

__int64 __fastcall USBPORT_RegisterUSBPortDriver(_QWORD *a1, unsigned int a2, __int64 a3, char **a4)
{
  char *Pool2; // rdi
  int v9; // ebx
  __int64 v10; // rax
  unsigned __int64 v11; // r8
  __int64 v12; // rcx

  Pool2 = (char *)ExAllocatePool2(64LL, 1072LL, 1885500277LL);
  if ( Pool2 )
  {
    _InterlockedExchange(&dword_1C00497E0, 1);
    a1[36] = sub_1C0003930;
    a1[41] = sub_1C00067A0;
    v10 = a1[6];
    a1[29] = sub_1C0003930;
    a1[37] = sub_1C0003930;
    a1[28] = sub_1C0003930;
    a1[16] = sub_1C0003930;
    a1[14] = sub_1C0003930;
    *(_QWORD *)(v10 + 8) = sub_1C00350C0;
    *((_QWORD *)Pool2 + 3) = a1[13];
    a1[13] = sub_1C0035790;
    *(_QWORD *)Pool2 = a1;
    *((_DWORD *)Pool2 + 8) = a2;
    if ( a2 >= 0x64 )
    {
      *(_QWORD *)(a3 + 416) = guard_check_icall_nop;
      *(_QWORD *)(a3 + 424) = guard_check_icall_nop;
      *(_QWORD *)(a3 + 432) = &sub_1C003F830;
      v11 = (-(__int64)(a2 < 0xC8) & 0xFFFFFFFFFFFFFFE0uLL) + 592;
      *(_QWORD *)(a3 + 440) = sub_1C001DD20;
      *(_QWORD *)(a3 + 448) = sub_1C001EC10;
      *(_QWORD *)(a3 + 456) = sub_1C001E440;
      *(_QWORD *)(a3 + 464) = sub_1C001CA60;
      *(_QWORD *)(a3 + 472) = sub_1C0030C00;
      *(_QWORD *)(a3 + 480) = sub_1C0001900;
      *(_QWORD *)(a3 + 488) = sub_1C001D980;
      *(_QWORD *)(a3 + 496) = sub_1C003B5F0;
      *(_QWORD *)(a3 + 504) = sub_1C001DF20;
      *(_QWORD *)(a3 + 512) = sub_1C0018D50;
      *(_QWORD *)(a3 + 520) = sub_1C0006220;
      *(_QWORD *)(a3 + 528) = sub_1C00272B0;
      *(_QWORD *)(a3 + 536) = sub_1C0032EC0;
      if ( a2 >= 0x12C )
      {
        v11 = 872LL;
        *(_QWORD *)(a3 + 776) = sub_1C0018E70;
        *(_QWORD *)(a3 + 784) = sub_1C003B320;
      }
      if ( a2 >= 0x136 )
      {
        v11 = 1016LL;
        *(_QWORD *)(a3 + 880) = sub_1C0036410;
        *(_QWORD *)(a3 + 896) = sub_1C001DEC0;
        *(_QWORD *)(a3 + 952) = sub_1C001F2D0;
        *(_QWORD *)(a3 + 960) = sub_1C001F260;
      }
      sub_1C001F740(Pool2 + 56, (char *)a3, v11);
      v9 = sub_1C002CDD4(v12, a4, (__int64)Pool2);
      if ( v9 >= 0 )
      {
        ExInterlockedInsertTailList(&stru_1C00496D0, (PLIST_ENTRY)(Pool2 + 8), &SpinLock);
        return (unsigned int)v9;
      }
    }
    else
    {
      v9 = -1073741823;
    }
    ExFreePoolWithTag(Pool2, 0x70627375u);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v9;
}
