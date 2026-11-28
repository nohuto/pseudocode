/*
 * XREFs of FindCSDescriptorBySubType @ 0x1C002DCD8
 * Callers:
 *     GroupSubordinateInterfacesByUFD @ 0x1C002E2AC (GroupSubordinateInterfacesByUFD.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FindCSDescriptorBySubType(
        char *DescriptorBuffer,
        unsigned __int16 a2,
        unsigned __int8 *a3,
        __int64 a4,
        int a5,
        PUSB_COMMON_DESCRIPTOR *a6)
{
  __int64 v7; // rdi
  int v9; // ebx
  PUSB_COMMON_DESCRIPTOR v10; // rax
  PUSB_COMMON_DESCRIPTOR v11; // r8
  __int64 bLength; // rdx

  v7 = a2;
  v9 = 0;
  while ( 1 )
  {
    v10 = USBD_ParseDescriptors(DescriptorBuffer, v7, a3, 36);
    v11 = v10;
    if ( !v10 )
      break;
    bLength = v10->bLength;
    if ( (unsigned __int8)bLength < 3u || (char *)v10 + bLength > &DescriptorBuffer[v7] )
    {
      v9 = -1073741811;
    }
    else if ( v10[1].bLength == 6 )
    {
      goto LABEL_9;
    }
    a3 = &v10->bLength + bLength;
    if ( v9 < 0 )
    {
LABEL_9:
      if ( v9 < 0 )
        return (unsigned int)v9;
      break;
    }
  }
  *a6 = v11;
  return (unsigned int)v9;
}
