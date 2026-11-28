/*
 * XREFs of BaseRegOpenClassKey @ 0x1800461E8
 * Callers:
 *     BaseRegOpenKeyInternal @ 0x1800C4304 (BaseRegOpenKeyInternal.c)
 *     BaseRegDeleteKeyExInternal @ 0x1800C4A58 (BaseRegDeleteKeyExInternal.c)
 *     BaseRegRestoreKeyInternal @ 0x1800C526C (BaseRegRestoreKeyInternal.c)
 * Callees:
 *     BaseRegReleaseKeySemantics @ 0x1800462D4 (BaseRegReleaseKeySemantics.c)
 *     BaseRegOpenClassKeyFromLocation @ 0x1800469A0 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x180047F00 (BaseRegGetKeySemantics.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

__int64 __fastcall BaseRegOpenClassKey(
        HANDLE KeyHandle,
        PCUNICODE_STRING Source,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 result; // rax
  unsigned int v11; // ebx
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  int v13; // [rsp+48h] [rbp-B8h]
  int v14; // [rsp+4Ch] [rbp-B4h]
  _BYTE *v15; // [rsp+50h] [rbp-B0h]
  _BYTE v16[400]; // [rsp+60h] [rbp-A0h] BYREF

  memset_0(v16, 0, 0x182uLL);
  v13 = 0;
  v12 = 0LL;
  v15 = v16;
  v14 = 386;
  result = BaseRegGetKeySemantics(KeyHandle, Source);
  if ( (int)result >= 0 )
  {
    v11 = BaseRegOpenClassKeyFromLocation((unsigned int)&v12, (_DWORD)KeyHandle, (_DWORD)Source, a4, 3, a3, a5, a6);
    BaseRegReleaseKeySemantics(&v12);
    return v11;
  }
  return result;
}
