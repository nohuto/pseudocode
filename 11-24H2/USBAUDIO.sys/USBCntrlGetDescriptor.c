/*
 * XREFs of USBCntrlGetDescriptor
 * Callers:
 *     <none>
 * Callees:
 *     Feature_243526970__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     USBHwSyncGetStringDescriptor
 */

__int64 __fastcall USBCntrlGetDescriptor(_IRP *a1, __int64 a2, _WORD *a3)
{
  PKSFILTER FilterFromIrp; // rax
  unsigned int StringDescriptor; // ebx
  unsigned __int64 Length; // rdi
  PKSDEVICE Device; // rax
  __int64 v10; // r15
  __int64 v11; // r8
  unsigned __int8 *Pool2; // rsi
  USHORT v13; // r8
  UCHAR v14; // dl
  size_t v15; // r8
  bool v16; // cf
  unsigned int v17; // eax
  unsigned __int16 *v18; // rdx
  __int64 v19; // rax
  int v21; // [rsp+20h] [rbp-38h]
  ULONG v22; // [rsp+60h] [rbp+8h] BYREF

  FilterFromIrp = KsGetFilterFromIrp(a1);
  StringDescriptor = -1073741811;
  Length = a1->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  a1->IoStatus.Information = 0LL;
  if ( !FilterFromIrp )
  {
    return StringDescriptor;
  }
  Device = KsGetDevice(FilterFromIrp);
  v10 = (__int64)Device;
  if ( !Device )
  {
    return StringDescriptor;
  }
  v11 = *((_QWORD *)Device->Context + 9);
  switch ( *(_DWORD *)(a2 + 24) )
  {
    case 1:
      a1->IoStatus.Information = 18LL;
      if ( (_DWORD)Length )
      {
        if ( (unsigned int)Length >= 0x12 )
        {
          v19 = *(_QWORD *)(v11 + 32);
          *(_OWORD *)a3 = *(_OWORD *)v19;
          a3[8] = *(_WORD *)(v19 + 16);
          return 0;
        }
        return (unsigned int)-1073741789;
      }
      return (unsigned int)-2147483643;
    case 2:
      a1->IoStatus.Information = *(unsigned __int16 *)(*(_QWORD *)(v11 + 40) + 2LL);
      if ( (_DWORD)Length )
      {
        v18 = *(unsigned __int16 **)(v11 + 40);
        if ( (unsigned int)Length >= v18[1] )
        {
          memmove(a3, v18, v18[1]);
          return 0;
        }
        return (unsigned int)-1073741789;
      }
      return (unsigned int)-2147483643;
    case 3:
      Pool2 = (unsigned __int8 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xFFuLL, 'AbxE');
      StringDescriptor = -1073741670;
      if ( Pool2 )
      {
        v13 = *(_WORD *)(a2 + 32);
        v14 = *(_BYTE *)(a2 + 28);
        v22 = 0;
        StringDescriptor = USBHwSyncGetStringDescriptor(v10, v14, v13, Pool2, v21, &v22);
        if ( (StringDescriptor & 0x80000000) != 0 )
        {
LABEL_17:
          ExFreePool(Pool2);
          return StringDescriptor;
        }
        if ( (unsigned int)Feature_243526970__private_IsEnabledDeviceUsageNoInline() )
        {
          v17 = *Pool2 - 2;
          v15 = v17;
          a1->IoStatus.Information = v17;
          if ( !(_DWORD)Length )
          {
            goto LABEL_10;
          }
          v16 = (unsigned int)Length < v17;
        }
        else
        {
          a1->IoStatus.Information = *Pool2 + 2LL;
          if ( !(_DWORD)Length )
          {
LABEL_10:
            StringDescriptor = -2147483643;
            goto LABEL_17;
          }
          v15 = *Pool2;
          v16 = Length < v15 + 2;
        }
        if ( v16 )
        {
          StringDescriptor = -1073741789;
        }
        else
        {
          memmove(a3, Pool2 + 2, v15);
        }
        goto LABEL_17;
      }
      break;
  }
  return StringDescriptor;
}
