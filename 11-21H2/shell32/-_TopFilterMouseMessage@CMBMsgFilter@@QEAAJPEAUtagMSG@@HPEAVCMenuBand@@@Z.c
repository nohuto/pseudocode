/*
 * XREFs of ?_TopFilterMouseMessage@CMBMsgFilter@@QEAAJPEAUtagMSG@@HPEAVCMenuBand@@@Z @ 0x1805C2284
 * Callers:
 *     ?_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z @ 0x1805C199C (-_HandleMouseMsgs@CMBMsgFilter@@QEAA_JPEAUtagMSG@@H@Z.c)
 * Callees:
 *     ?Release@CToolBand@@UEAAKXZ @ 0x1800E8070 (-Release@CToolBand@@UEAAKXZ.c)
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ @ 0x1800EA5E8 (-_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMBMsgFilter::_TopFilterMouseMessage(
        CMBMsgFilter *this,
        struct tagMSG *a2,
        int a3,
        struct CMenuBand *a4)
{
  __int64 v5; // r15
  unsigned int v7; // ebp
  struct CMenuBand *TopPtr; // rax
  CToolBand *v9; // rdi
  __int64 v10; // rsi
  _BYTE v12[8]; // [rsp+30h] [rbp-98h] BYREF
  __int64 v13; // [rsp+38h] [rbp-90h]
  __int64 v14; // [rsp+40h] [rbp-88h]
  int v15; // [rsp+4Ch] [rbp-7Ch]
  int v16; // [rsp+50h] [rbp-78h]
  char *v17; // [rsp+58h] [rbp-70h]
  __int64 v18; // [rsp+78h] [rbp-50h]

  v5 = a3;
  v7 = 1;
  TopPtr = CMBMsgFilter::_GetTopPtr(this);
  v9 = TopPtr;
  if ( TopPtr )
  {
    v10 = *((_QWORD *)TopPtr + 36);
    if ( v10 )
    {
      memset_0(v12, 0, 0x50uLL);
      if ( a4 )
      {
        v17 = (char *)a4 + 112;
        v15 = *((_DWORD *)a4 + 60);
        v16 = *((_DWORD *)a4 + 61);
        v14 = *((_QWORD *)a4 + 9);
        v13 = *((_QWORD *)a4 + 31);
        v18 = *((_QWORD *)a4 + 41);
      }
      v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64, __int64, struct tagMSG *))(*(_QWORD *)v10 + 24LL))(
             v10,
             v12,
             52LL,
             v5,
             a2);
    }
    CToolBand::Release(v9);
  }
  return v7;
}
