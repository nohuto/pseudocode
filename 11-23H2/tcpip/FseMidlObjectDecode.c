/*
 * XREFs of FseMidlObjectDecode @ 0x1C01CEF24
 * Callers:
 *     FseProcessIncomingMessage @ 0x1C01D1218 (FseProcessIncomingMessage.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C013D9A8 (WPP_SF_d.c)
 */

__int64 __fastcall FseMidlObjectDecode(void (__fastcall *a1)(__int64, _QWORD *), void *a2, unsigned int a3, _QWORD *a4)
{
  size_t v5; // rsi
  void (__fastcall *v7)(__int64, _QWORD *); // r13
  unsigned int v8; // ebx
  char v9; // r12
  void *v10; // rsi
  size_t v11; // r13
  void *Pool2; // rax
  int v13; // eax
  __int64 v15; // [rsp+28h] [rbp-50h] BYREF
  void *v16; // [rsp+30h] [rbp-48h]
  _QWORD v17[8]; // [rsp+38h] [rbp-40h] BYREF

  v5 = a3;
  v7 = a1;
  v8 = 0;
  v17[0] = 0LL;
  v15 = 0LL;
  v9 = 0;
  *a4 = 0LL;
  if ( ((unsigned __int8)a2 & 7) == 0 )
  {
    v10 = a2;
    v16 = a2;
    goto LABEL_12;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Cu, (__int64)&WPP_e7f69453b85d3812a42408054c67e34c_Traceguids);
  v11 = v5;
  Pool2 = (void *)ExAllocatePool2(64LL, v5, 1817015110LL);
  v10 = Pool2;
  v16 = Pool2;
  if ( Pool2 )
  {
    v9 = 1;
    memmove(Pool2, a2, v11);
    v7 = a1;
LABEL_12:
    v13 = MesDecodeBufferHandleCreate(v10, a3, &v15);
    if ( v13 )
    {
      v8 = -1073741823;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x2Eu,
          (__int64)&WPP_e7f69453b85d3812a42408054c67e34c_Traceguids,
          v13);
    }
    else
    {
      v7(v15, v17);
      if ( v17[0] )
      {
        *a4 = v17[0];
      }
      else
      {
        v8 = -1073741801;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
          WPP_SF_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            LOWORD(v17[0]) + 48,
            (__int64)&WPP_e7f69453b85d3812a42408054c67e34c_Traceguids);
      }
    }
    goto LABEL_21;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x2Du, (__int64)&WPP_e7f69453b85d3812a42408054c67e34c_Traceguids);
  v8 = -1073741801;
LABEL_21:
  if ( v15 )
    MesHandleFree(v15);
  if ( v9 )
    ExFreePoolWithTag(v10, 0x6C4D7346u);
  return v8;
}
