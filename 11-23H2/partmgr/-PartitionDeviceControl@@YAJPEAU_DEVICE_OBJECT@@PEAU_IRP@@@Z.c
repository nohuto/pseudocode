/*
 * XREFs of ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0002810
 * Callers:
 *     <none>
 * Callees:
 *     PartitionSendRequest @ 0x1C0002AC0 (PartitionSendRequest.c)
 *     PartitionIoctlVolumePostOnline @ 0x1C000A53C (PartitionIoctlVolumePostOnline.c)
 *     PartitionIoctlVerify @ 0x1C000D2AE (PartitionIoctlVerify.c)
 *     PartitionIoctlBandmgmt @ 0x1C001D5FC (PartitionIoctlBandmgmt.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C001D984 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlQueryProperty @ 0x1C001DA4C (PartitionIoctlQueryProperty.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C001DB78 (PartitionIoctlGetPartitionInfoEx.c)
 *     PartitionIoctlDsm @ 0x1C001E498 (PartitionIoctlDsm.c)
 *     PartitionIoctlGetDeviceNumberEx @ 0x1C001EFB8 (PartitionIoctlGetDeviceNumberEx.c)
 *     PartitionIoctlGetDeviceNumber @ 0x1C001F08C (PartitionIoctlGetDeviceNumber.c)
 *     PartitionIoctlSetPartitionInfo @ 0x1C001FBCC (PartitionIoctlSetPartitionInfo.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C0023C08 (PartitionIoctlGetPartitionAttributes.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0026594 (PartitionIoctlGetPartitionInfo.c)
 *     PartitionIoctlManageBypassIo @ 0x1C00266BC (PartitionIoctlManageBypassIo.c)
 *     PartitionIoctlSetPartitionAttributes @ 0x1C0026904 (PartitionIoctlSetPartitionAttributes.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x1C0026A88 (PartitionIoctlSetPartitionInfoEx.c)
 */

__int64 __fastcall PartitionDeviceControl(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rdx
  unsigned int v5; // eax
  unsigned int DeviceNumber; // eax
  unsigned int v7; // eax
  unsigned int v9; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax

  v2 = 0;
  *((_QWORD *)a2 + 7) = 0LL;
  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_DWORD *)(v4 + 24);
  if ( v5 > 0x2D1084 )
  {
    if ( v5 > 0x2DD498 )
    {
      if ( v5 > 0x4DC014 )
      {
        v14 = v5 - 5636144;
        if ( v14 )
        {
          v15 = v14 - 49112;
          if ( v15 )
          {
            if ( v15 != 92 )
              goto LABEL_18;
          }
          else if ( !*((_BYTE *)a2 + 64) )
          {
            goto LABEL_9;
          }
          DeviceNumber = PartitionIoctlVolumePostOnline(a1);
          goto LABEL_8;
        }
LABEL_18:
        ++*((_BYTE *)a2 + 67);
        *((_QWORD *)a2 + 23) = v4 + 72;
        return (unsigned int)PartitionSendRequest(a1, a2);
      }
      if ( v5 == 5095444 )
        goto LABEL_18;
      v16 = v5 - 3003552;
      if ( v16 )
      {
        if ( v16 != 8 )
          goto LABEL_18;
      }
    }
    else if ( v5 != 3003544 )
    {
      if ( v5 > 0x2D4804 )
      {
        if ( v5 == 2987012 )
          return (unsigned int)PartitionIoctlDsm(a1, a2);
        if ( v5 != 3003540 )
          goto LABEL_18;
      }
      else
      {
        if ( v5 == 2967556 )
          goto LABEL_18;
        v7 = v5 - 2954240;
        if ( !v7 )
          return (unsigned int)PartitionIoctlQueryProperty(a1, a2);
        v9 = v7 - 140;
        if ( v9 )
        {
          if ( v9 != 16 )
            goto LABEL_18;
        }
      }
    }
    return (unsigned int)PartitionIoctlBandmgmt(a1, a2);
  }
  if ( v5 == 2953348 )
  {
    DeviceNumber = PartitionIoctlGetDeviceNumberEx(a1, a2);
    goto LABEL_8;
  }
  if ( v5 > 0x7405C )
  {
    if ( v5 <= 0x7C04C )
    {
      if ( v5 == 507980 )
      {
        DeviceNumber = PartitionIoctlSetPartitionInfoEx(a1, a2);
        goto LABEL_8;
      }
      if ( v5 == 507912 )
      {
        DeviceNumber = PartitionIoctlSetPartitionInfo(a1, a2);
        goto LABEL_8;
      }
    }
    else if ( v5 != 2952212 )
    {
      switch ( v5 )
      {
        case 0x7C0ECu:
          DeviceNumber = PartitionIoctlSetPartitionAttributes(a1, a2);
          goto LABEL_8;
        case 0x2D08C0u:
          return (unsigned int)PartitionIoctlManageBypassIo(a1, a2);
        case 0x2D1080u:
          DeviceNumber = PartitionIoctlGetDeviceNumber(a1, a2);
          goto LABEL_8;
      }
    }
    goto LABEL_18;
  }
  if ( v5 == 475228 )
  {
    DeviceNumber = PartitionIoctlGetLengthInfo(a1, a2);
    goto LABEL_8;
  }
  if ( v5 > 0x70048 )
  {
    v11 = v5 - 458832;
    if ( v11 )
    {
      v12 = v11 - 80;
      if ( v12 )
      {
        v13 = v12 - 72;
        if ( !v13 )
        {
          DeviceNumber = PartitionIoctlGetPartitionAttributes(a1, a2);
          goto LABEL_8;
        }
        if ( v13 == 16156 )
        {
          DeviceNumber = PartitionIoctlGetPartitionInfo(a1, a2);
          goto LABEL_8;
        }
      }
    }
    goto LABEL_18;
  }
  if ( v5 != 458824 )
  {
    if ( v5 == 458772 )
      return (unsigned int)PartitionIoctlVerify(a1, a2);
    goto LABEL_18;
  }
  DeviceNumber = PartitionIoctlGetPartitionInfoEx(a1, a2);
LABEL_8:
  v2 = DeviceNumber;
LABEL_9:
  *((_DWORD *)a2 + 12) = v2;
  IofCompleteRequest(a2, 0);
  return v2;
}
