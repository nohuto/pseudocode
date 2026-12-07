/*
 * XREFs of AllocateHidData
 * Callers:
 *     ?PostHidInput@@YAHPEAUDEVICEINFO@@PEAXKPEAUtagQ@@PEAUtagWND@@_K@Z
 *     ?PostRawKeyboardInputToForeground@@YAHPEAU_RAW_INPUT_FOREGROUND_TARGET@@KPEAXPEAU_KEYBOARD_INPUT_DATA@@IG@Z
 *     ?PostRawKeyboardInputToSinks@@YAXKPEAXPEAU_KEYBOARD_INPUT_DATA@@IGH@Z
 *     ?PostRawMouseInputToBackgroundListener@@YAXPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@_KK@Z
 *     EditionPostRawMouseInputMessage
 * Callees:
 *     PtiKbdFromQ
 */

__int64 __fastcall AllocateHidData(__int64 a1, int a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rax
  __int64 v9; // r9
  int v10; // esi
  __int64 v11; // rax
  __int64 v12; // rbx
  _QWORD v14[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( a5 )
  {
    v8 = *(_QWORD *)(a5 + 16);
  }
  else
  {
    v8 = PtiKbdFromQ(gpqForeground);
  }
  v9 = (unsigned int)(a3 + 56);
  if ( (unsigned int)v9 < (unsigned int)a3 )
  {
    return 0LL;
  }
  v10 = a3 + 24;
  if ( (int)a3 + 24 < (unsigned int)a3 )
  {
    return 0LL;
  }
  LOBYTE(a3) = 18;
  v11 = HMAllocObject(v8, 0LL, a3, v9);
  v12 = v11;
  if ( v11 )
  {
    v14[1] = a5;
    *(_QWORD *)(v11 + 24) = 0LL;
    v14[0] = v11 + 24;
    HMAssignmentLock((__int64)v14, 1LL);
    *(_DWORD *)(v12 + 36) = v10;
    *(_DWORD *)(v12 + 32) = a2;
    *(_QWORD *)(v12 + 40) = a1;
    *(_QWORD *)(v12 + 48) = a4;
  }
  return v12;
}
