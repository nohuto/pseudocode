/*
 * XREFs of USBC_RegisterWmi @ 0x1C002497C
 * Callers:
 *     StartParentFdo @ 0x1C0025F10 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00048E0 (WPP_RECORDER_SF_d.c)
 *     memset @ 0x1C000FFC0 (memset.c)
 */

void __fastcall USBC_RegisterWmi(__int64 a1)
{
  __int64 v2; // rbx
  NTSTATUS v3; // eax
  int v4; // edx
  NTSTATUS v5; // [rsp+28h] [rbp-10h]

  if ( !*(_BYTE *)(a1 + 1152) && wmiInit )
  {
    v2 = a1 + 1160;
    memset((void *)(a1 + 1160), 0, 0x40uLL);
    *(_QWORD *)(v2 + 32) = 0LL;
    *(_QWORD *)(v2 + 40) = 0LL;
    *(_QWORD *)(v2 + 48) = 0LL;
    *(_QWORD *)(v2 + 56) = 0LL;
    *(_QWORD *)(v2 + 8) = &guidList;
    *(_QWORD *)(v2 + 16) = USBC_QueryWmiRegInfo;
    *(_QWORD *)(v2 + 24) = USBC_QueryWmiDataBlock;
    *(_DWORD *)v2 = 1;
    v3 = IoWMIRegistrationControl(*(PDEVICE_OBJECT *)(a1 + 32), 1u);
    if ( v3 >= 0 )
    {
      *(_BYTE *)(a1 + 1152) = 1;
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = v3;
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1368),
        v4,
        8,
        10,
        (__int64)&WPP_6d0bacebb5b23e7eaf002d06c58cc20e_Traceguids,
        v5);
    }
  }
}
