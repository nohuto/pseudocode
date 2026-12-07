/*
 * XREFs of USBType1Create1MsecBuffers
 * Callers:
 *     USBType1RenderCreatePin
 * Callees:
 *     Feature_1393272121__private_IsEnabledDeviceUsageNoInline
 *     USBHwAllocateAndBag
 */

__int64 __fastcall USBType1Create1MsecBuffers(__int64 a1)
{
  _QWORD *v1; // r12
  __int64 v3; // rbp
  __int64 v4; // rbx
  unsigned __int64 v5; // rax
  unsigned int v6; // ecx
  __int64 v7; // rsi
  int v8; // edi
  unsigned __int64 v9; // r14
  __int64 v10; // r15
  __int64 v11; // rsi
  PIRP Irp; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  _QWORD *v15; // rax
  unsigned __int64 v17; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v18; // [rsp+68h] [rbp+10h]
  __int64 v19; // [rsp+70h] [rbp+18h]

  v1 = *(_QWORD **)(a1 + 16);
  v17 = 0LL;
  v3 = v1[19];
  v4 = *(_DWORD *)(v1[18] + 220LL) & 0x3FF;
  if ( (unsigned int)Feature_1393272121__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_DWORD *)(v3 + 144) = v4;
  }
  v19 = (unsigned int)v4;
  v5 = 0x1000uLL / (v4 + 7);
  if ( (_DWORD)v5 )
  {
    v6 = 0xC / (unsigned int)v5 + (0xC % (unsigned int)v5 != 0);
  }
  else
  {
    v6 = 12;
  }
  v7 = v6 << 12;
  v8 = USBHwAllocateAndBag((PVOID *)&v17, (v7 + 6147) & 0xFFFFF000, POOL_FLAG_NON_PAGED, *(void **)(a1 + 8));
  if ( v8 >= 0 )
  {
    v9 = v17;
    v10 = v3 + 160;
    LODWORD(v17) = 0;
    *(_QWORD *)(v3 + 168) = v3 + 160;
    *(_QWORD *)(v3 + 160) = v3 + 160;
    v18 = v7 + v9;
    v11 = v3 + 208;
    while ( v8 >= 0 )
    {
      Irp = IoAllocateIrp(*(_BYTE *)(*(_QWORD *)(v1[2] + 40LL) + 76LL), 0);
      *(_QWORD *)(v11 + 16) = Irp;
      if ( Irp )
      {
        v8 = KsAddItemToObjectBag(*(KSOBJECT_BAG *)(a1 + 8), Irp, (PFNKSFREE)IoFreeIrp);
        if ( v8 >= 0 )
        {
          v13 = v19;
          v14 = v18;
          *(_QWORD *)(v11 + 48) = v9;
          *(_QWORD *)(v11 + 24) = v14;
          v9 = (v13 + v9 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
          *(_QWORD *)(v11 + 40) = a1;
          if ( ((v9 ^ (v9 + v13)) & 0xFFFFFFFFFFFFF000uLL) != 0 )
          {
            v9 = (v9 & 0xFFFFFFFFFFFFF000uLL) + 4096;
          }
          v15 = *(_QWORD **)(v3 + 168);
          v18 = (v14 + 171) & 0xFFFFFFFFFFFFFFF8uLL;
          if ( *v15 != v10 )
          {
            __fastfail(3u);
          }
          *(_QWORD *)v11 = v10;
          *(_QWORD *)(v11 + 8) = v15;
          *v15 = v11;
          *(_QWORD *)(v3 + 168) = v11;
        }
        else
        {
          IoFreeIrp(*(PIRP *)(v11 + 16));
        }
      }
      else
      {
        v8 = -1073741670;
      }
      v11 += 56LL;
      LODWORD(v17) = v17 + 1;
      if ( (unsigned int)v17 >= 0xC )
      {
        if ( v8 >= 0 )
        {
          KeInitializeSemaphore((PRKSEMAPHORE)(v3 + 176), 12, 12);
        }
        return (unsigned int)v8;
      }
    }
  }
  return (unsigned int)v8;
}
