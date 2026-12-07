/*
 * XREFs of USBHwGetDeviceIDString
 * Callers:
 *     USBDeviceStart
 * Callees:
 *     Feature_3894643003__private_IsEnabledDeviceUsage
 *     memmove
 *     RegistryReadPnPKeyValue
 *     USBHwSyncGetStringDescriptor
 */

__int64 __fastcall USBHwGetDeviceIDString(__int64 a1, _QWORD *a2, unsigned int *a3)
{
  __int64 v3; // rax
  int StringDescriptor; // edi
  __int64 v8; // rsi
  int v9; // ebx
  _BYTE *Pool2; // rax
  _BYTE *v11; // rbp
  __int64 v12; // rbx
  PVOID v13; // rax
  void *v14; // rsi
  unsigned int v15; // ebx
  int v17; // [rsp+20h] [rbp-38h]
  PVOID P; // [rsp+60h] [rbp+8h] BYREF

  v3 = *(_QWORD *)(a1 + 16);
  P = 0LL;
  StringDescriptor = -1073741822;
  v8 = *(_QWORD *)(*(_QWORD *)(v3 + 72) + 32LL);
  *a2 = 0LL;
  *a3 = 0;
  if ( (int)RegistryReadPnPKeyValue(*(_DEVICE_OBJECT **)(a1 + 32), L"IgnoreHwString", (__int64)a3, &P) < 0
    || (v9 = *(_DWORD *)P, ExFreePool(P), v9 != 1) )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xFFuLL, 'AbxE');
    LODWORD(P) = 0;
    v11 = Pool2;
    if ( Pool2 )
    {
      StringDescriptor = USBHwSyncGetStringDescriptor(a1, *(_BYTE *)(v8 + 15), 0x409u, Pool2, v17, &P);
      if ( StringDescriptor >= 0 )
      {
        v12 = (unsigned int)((_DWORD)P - 2);
        if ( (_DWORD)P != 2 )
        {
          v13 = ExAllocatePool2(POOL_FLAG_PAGED, v12 + 2, 'AbxE');
          v14 = v13;
          if ( v13 )
          {
            memmove(v13, v11 + 2, (unsigned int)v12);
            StringDescriptor = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), v14, ExFreePool);
            if ( StringDescriptor < 0 )
            {
              ExFreePool(v14);
            }
            else
            {
              *a2 = v14;
              if ( (unsigned int)Feature_3894643003__private_IsEnabledDeviceUsage() )
              {
                v15 = ((unsigned int)v12 >> 1) + 1;
              }
              else
              {
                v15 = v12 + 2;
              }
              *a3 = v15;
            }
          }
          else
          {
            StringDescriptor = -1073741670;
          }
        }
      }
      ExFreePool(v11);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)StringDescriptor;
}
