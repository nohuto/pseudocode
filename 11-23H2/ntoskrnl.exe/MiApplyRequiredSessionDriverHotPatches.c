/*
 * XREFs of MiApplyRequiredSessionDriverHotPatches
 * Callers:
 *     MmLoadSystemImageEx
 * Callees:
 *     memset
 *     MiEnumerateBasePatches
 *     MiGetSessionVm
 *     MiSessionLookupImage
 */

__int64 __fastcall MiApplyRequiredSessionDriverHotPatches(__int64 a1)
{
  unsigned int v2; // edx
  BOOL v3; // eax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 SessionVm; // rax
  unsigned __int64 v8; // rcx
  _QWORD v10[2]; // [rsp+20h] [rbp-98h] BYREF
  unsigned int v11; // [rsp+30h] [rbp-88h]
  int v12; // [rsp+34h] [rbp-84h]
  _QWORD v13[15]; // [rsp+40h] [rbp-78h] BYREF

  memset(v13, 0, 0x68uLL);
  v2 = *(_DWORD *)(a1 + 64);
  v13[0] = a1;
  v3 = (v2 & 0xFFF) != 0;
  v4 = v2 >> 12;
  LODWORD(v13[3]) = v4 + v3;
  SessionVm = MiGetSessionVm(v5, v4, v6);
  v8 = *(_QWORD *)(a1 + 48);
  v12 = 0;
  v11 = 0;
  v13[2] = SessionVm;
  v10[0] = v13;
  v10[1] = MiSessionLookupImage(v8);
  MiEnumerateBasePatches(a1, (unsigned int (__fastcall *)(_QWORD *, __int64))MiApplySingleSessionPatch, (__int64)v10);
  return v11;
}
