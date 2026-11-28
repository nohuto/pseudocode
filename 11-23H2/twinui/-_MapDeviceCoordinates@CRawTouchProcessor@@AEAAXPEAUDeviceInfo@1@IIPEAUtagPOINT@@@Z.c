/*
 * XREFs of ?_MapDeviceCoordinates@CRawTouchProcessor@@AEAAXPEAUDeviceInfo@1@IIPEAUtagPOINT@@@Z @ 0x180114E0E
 * Callers:
 *     ?ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z @ 0x180114AC0 (-ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CRawTouchProcessor::_MapDeviceCoordinates(
        CRawTouchProcessor *this,
        struct CRawTouchProcessor::DeviceInfo *a2,
        int a3,
        int a4,
        struct tagPOINT *a5)
{
  int v6; // r10d
  int v8; // r8d
  int v10; // r14d
  int v11; // ebp
  int v12; // eax
  int v13; // edi
  int v14; // eax
  int v15; // r9d

  v6 = *((_DWORD *)a2 + 6);
  v8 = *((_DWORD *)a2 + 7);
  v10 = *((_DWORD *)a2 + 8);
  v11 = *((_DWORD *)a2 + 9);
  switch ( *((_DWORD *)a2 + 11) )
  {
    case 2:
      v14 = a3;
      v15 = v11 - a4;
      a4 = v14;
      a3 = v10 + v15;
      goto LABEL_7;
    case 3:
      a3 = v6 + v8 - a3;
      a4 = v10 + v11 - a4;
      break;
    case 4:
      v12 = a4;
      v13 = v8 - a3;
      a3 = v12;
      a4 = v6 + v13;
LABEL_7:
      v11 = *((_DWORD *)a2 + 7);
      v10 = *((_DWORD *)a2 + 6);
      v8 = *((_DWORD *)a2 + 9);
      v6 = *((_DWORD *)a2 + 8);
      break;
  }
  a5->x = MulDiv(a3 - v6, *((_DWORD *)a2 + 4) - *((_DWORD *)a2 + 2), v8 - v6) + *((_DWORD *)a2 + 2);
  a5->y = *((_DWORD *)a2 + 3) + MulDiv(a4 - v10, *((_DWORD *)a2 + 5) - *((_DWORD *)a2 + 3), v11 - v10);
}
