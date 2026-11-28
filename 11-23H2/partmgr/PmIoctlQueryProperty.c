/*
 * XREFs of PmIoctlQueryProperty @ 0x1C001DCE4
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0003900 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     RtlStringCbCopyW @ 0x1C00070F0 (RtlStringCbCopyW.c)
 *     memset @ 0x1C000C5C0 (memset.c)
 */

__int64 __fastcall PmIoctlQueryProperty(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // rdi
  int v8; // ecx
  unsigned int v9; // ebp
  int v10; // ecx
  int v11; // r11d
  __int64 v12; // rax

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0;
  if ( *(_DWORD *)(v4 + 16) < 0xCu )
  {
    v5 = -1073741820;
LABEL_16:
    *(_DWORD *)(a2 + 48) = v5;
    IofCompleteRequest((PIRP)a2, 0);
    return v5;
  }
  v6 = *(_QWORD *)(a2 + 24);
  if ( *(_DWORD *)v6 == 58 && *(_DWORD *)(*(_QWORD *)(v2 + 232) + 28LL) != 18 )
  {
    v8 = *(_DWORD *)(v6 + 4);
    if ( v8 )
    {
      if ( v8 != 1 )
        v5 = -1073741822;
    }
    else
    {
      v9 = *(_DWORD *)(v4 + 8);
      if ( v9 < 8 )
      {
        v5 = -1073741789;
      }
      else
      {
        memset(*(void **)(a2 + 24), 0, v9);
        v10 = 36;
        *(_QWORD *)v6 = 36LL;
        if ( v9 >= 0x24 )
        {
          *(_OWORD *)(v6 + 8) = *(_OWORD *)(v2 + 408);
          *(_QWORD *)(v6 + 24) = *(_QWORD *)(v2 + 424);
        }
        *(_DWORD *)(v6 + 4) = 36;
        v11 = *(unsigned __int16 *)(v2 + 450);
        if ( *(_WORD *)(v2 + 450) && v11 + 36 <= v9 )
        {
          RtlStringCbCopyW((NTSTRSAFE_PWSTR)(v6 + 36), v9 - 36, *(NTSTRSAFE_PCWSTR *)(v2 + 456));
          v10 = *(_DWORD *)(v6 + 4);
          *(_DWORD *)(v6 + 32) = v10;
        }
        v12 = (unsigned int)(v10 + v11);
        *(_DWORD *)(v6 + 4) = v12;
        if ( (unsigned int)v12 >= v9 )
          v12 = v9;
        *(_QWORD *)(a2 + 56) = v12;
      }
    }
    goto LABEL_16;
  }
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) = v4 + 72;
  return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), (PIRP)a2);
}
