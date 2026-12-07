/*
 * XREFs of ?RouteSyntheticTouchpadToMT@CInertiaManager@@QEBAXIUtagPOINT@@0_K@Z
 * Callers:
 *     ?PostInertiaMessage@CInertiaManager@@QEBA_NIPEBUINERTIA_INFO_INTERNAL@@UtagPOINT@@1@Z
 * Callees:
 *     ?ForwardInertiaFrameToManipulationThread@CTouchProcessor@@SAXPEBUCPointerInputFrame@@@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     __security_check_cookie
 *     memset
 */

void __fastcall CInertiaManager::RouteSyntheticTouchpadToMT(
        CInertiaManager *this,
        int a2,
        struct tagPOINT a3,
        struct tagPOINT a4,
        unsigned __int64 a5)
{
  __int64 v8; // rcx
  __int64 v9; // rax
  CTouchProcessor *v10; // rcx
  CTouchProcessor *v11[34]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v12; // [rsp+130h] [rbp+30h] BYREF
  __int64 v13; // [rsp+140h] [rbp+40h]
  _BYTE v14[112]; // [rsp+148h] [rbp+48h] BYREF
  __int64 v15; // [rsp+1B8h] [rbp+B8h]
  _QWORD v16[26]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE v17[112]; // [rsp+290h] [rbp+190h] BYREF
  __int64 v18; // [rsp+300h] [rbp+200h]
  __int64 v19; // [rsp+308h] [rbp+208h]

  memset(v11, 0, 0x108uLL);
  v13 = 0LL;
  v15 = 0LL;
  v12 = 0LL;
  memset(v14, 0, sizeof(v14));
  memset(v16, 0, sizeof(v16));
  v18 = 0LL;
  memset(v17, 0, sizeof(v17));
  v19 = 0LL;
  v9 = SGDGetUserSessionState(v8);
  LODWORD(v11[6]) = 1;
  v10 = *(CTouchProcessor **)(v9 + 3424);
  DWORD1(v12) |= 0x180u;
  v11[30] = (CTouchProcessor *)&v12;
  v11[0] = v10;
  LODWORD(v16[3]) = 5;
  LODWORD(v12) = v12 & 0xFFFFF3FF | 0x400;
  HIDWORD(v16[25]) = a5;
  HIDWORD(v16[4]) = 0x800000;
  v16[9] = a3;
  v16[7] = a3;
  v16[10] = a4;
  v16[8] = a4;
  LODWORD(v16[12]) = a2;
  CTouchProcessor::ForwardInertiaFrameToManipulationThread(v11);
  CInputDest::SetEmpty((CInputDest *)v17);
  CInputDest::SetEmpty((CInputDest *)v14);
}
