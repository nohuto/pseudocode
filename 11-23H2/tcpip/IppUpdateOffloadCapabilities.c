/*
 * XREFs of IppUpdateOffloadCapabilities @ 0x1C00CD780
 * Callers:
 *     IpFlcUpdateInterface @ 0x1C00CD640 (IpFlcUpdateInterface.c)
 *     IppSetOffloadEncapsulationAtPassive @ 0x1C018024C (IppSetOffloadEncapsulationAtPassive.c)
 * Callees:
 *     IppNotifyInterfaceChange @ 0x1C0093BBC (IppNotifyInterfaceChange.c)
 */

__int64 __fastcall IppUpdateOffloadCapabilities(__int64 a1, __int64 a2)
{
  char v4; // bl
  char v5; // r9
  int *v6; // r8
  char v7; // bl
  char v8; // cl
  char v9; // dl
  char v10; // cl
  char v11; // r8
  char v12; // dl
  char v13; // cl
  char v14; // r8
  char v15; // cl
  char v16; // dl
  char v17; // cl
  char v18; // dl
  char v20; // cl
  char v21; // dl
  char v22; // cl
  char v23; // cl
  char v24; // dl

  v4 = *(_BYTE *)(a1 + 128) & 0xDF;
  v5 = *(_BYTE *)(a1 + 411) & 0xFB;
  v6 = *(int **)(*(_QWORD *)a1 + 40LL);
  *(_BYTE *)(a1 + 128) = v4;
  v7 = v4 & 0xFB;
  *(_BYTE *)(a1 + 411) = v5;
  if ( v6 == &Ipv4Global )
  {
    v8 = v7 | ((*(_DWORD *)(a2 + 8) & 0xC0) != 64 ? 0 : 4);
    *(_BYTE *)(a1 + 128) = v8;
    v9 = v8 & 0xF7 | ((*(_DWORD *)(a2 + 8) & 0x30) != 16 ? 0 : 8);
    *(_BYTE *)(a1 + 128) = v9;
    v10 = v9 & 0xEF | ((*(_DWORD *)(a2 + 8) & 0xC) != 4 ? 0 : 0x10);
    *(_BYTE *)(a1 + 128) = v10;
    v11 = v10 & 0xFE | ((*(_DWORD *)(a2 + 8) & 0x300) == 256);
    *(_BYTE *)(a1 + 128) = v11;
    v12 = v11 & 0xFD | ((*(_DWORD *)(a2 + 8) & 3) != 1 ? 0 : 2);
    *(_BYTE *)(a1 + 128) = v12;
    v13 = v12 & 0xBF | (*(_DWORD *)(a2 + 40) != 0 ? 0x40 : 0);
    *(_BYTE *)(a1 + 128) = v13;
    v14 = v13 & 0x7F | (*(_DWORD *)(a2 + 84) != 0 ? 0x80 : 0);
    *(_BYTE *)(a1 + 128) = v14;
    v15 = *(_BYTE *)(a1 + 129) & 0xFB | ((*(_DWORD *)(a2 + 16) & 0xC0) != 64 ? 0 : 4);
    *(_BYTE *)(a1 + 129) = v15;
    v16 = v15 & 0xF7 | ((*(_DWORD *)(a2 + 16) & 0x30) != 16 ? 0 : 8);
    *(_BYTE *)(a1 + 129) = v16;
    v17 = v16 & 0xEF | ((*(_DWORD *)(a2 + 16) & 0xC) != 4 ? 0 : 0x10);
    *(_BYTE *)(a1 + 129) = v17;
    v18 = v17 & 0xFE | ((*(_DWORD *)(a2 + 16) & 0x300) == 256);
    *(_BYTE *)(a1 + 129) = v18;
    *(_BYTE *)(a1 + 129) = v18 & 0xFD | ((*(_DWORD *)(a2 + 16) & 3) != 1 ? 0 : 2);
    *(_OWORD *)(a1 + 840) = *(_OWORD *)(a2 + 36);
    *(_QWORD *)(a1 + 856) = *(_QWORD *)(a2 + 80);
    *(_DWORD *)(a1 + 864) = *(_DWORD *)(a2 + 88);
    *(_QWORD *)(a1 + 884) = *(_QWORD *)(a2 + 188);
    *(_DWORD *)(a1 + 892) = *(_DWORD *)(a2 + 196);
    if ( (v14 & 1) == 0 )
      return IppNotifyInterfaceChange(a1, 0, 0, 0LL, 12);
  }
  else
  {
    v20 = v7 | ((*(_DWORD *)(a2 + 24) & 0xC0) != 64 ? 0 : 4);
    *(_BYTE *)(a1 + 128) = v20;
    v21 = v20 & 0xF7 | ((*(_DWORD *)(a2 + 24) & 0x30) != 16 ? 0 : 8);
    *(_BYTE *)(a1 + 128) = v21;
    v22 = v21 & 0xEC | ((*(_DWORD *)(a2 + 24) & 0xC) != 4 ? 0 : 0x10);
    *(_BYTE *)(a1 + 128) = v22;
    v14 = v22 & 0x7F | (*(_DWORD *)(a2 + 96) != 0 ? 0x80 : 0);
    *(_BYTE *)(a1 + 128) = v14;
    v23 = *(_BYTE *)(a1 + 129) & 0xFB | ((*(_DWORD *)(a2 + 32) & 0xC0) != 64 ? 0 : 4);
    *(_BYTE *)(a1 + 129) = v23;
    v24 = v23 & 0xF7 | ((*(_DWORD *)(a2 + 32) & 0x30) != 16 ? 0 : 8);
    *(_BYTE *)(a1 + 129) = v24;
    *(_BYTE *)(a1 + 129) = v24 & 0xEC | ((*(_DWORD *)(a2 + 32) & 0xC) != 4 ? 0 : 0x10);
    *(_OWORD *)(a1 + 868) = *(_OWORD *)(a2 + 92);
    *(_OWORD *)(a1 + 896) = *(_OWORD *)(a2 + 200);
  }
  if ( (v14 & 8) != 0 )
  {
    v14 |= 0x20u;
    *(_BYTE *)(a1 + 128) = v14;
  }
  if ( (v14 & 4) != 0 )
    *(_BYTE *)(a1 + 411) = v5 | 4;
  return IppNotifyInterfaceChange(a1, 0, 0, 0LL, 12);
}
