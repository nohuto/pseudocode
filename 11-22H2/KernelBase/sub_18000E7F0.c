/*
 * XREFs of sub_18000E7F0 @ 0x18000E7F0
 * Callers:
 *     AppContainerRegisterSid @ 0x18000D980 (AppContainerRegisterSid.c)
 *     AppContainerDeriveSidFromMoniker @ 0x18000E480 (AppContainerDeriveSidFromMoniker.c)
 *     AppXGetPackageSid @ 0x18000E4F0 (AppXGetPackageSid.c)
 *     AppXGetPackageCapabilities @ 0x18000E610 (AppXGetPackageCapabilities.c)
 *     AppXGetApplicationData @ 0x180162DA0 (AppXGetApplicationData.c)
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_180027FE4 @ 0x180027FE4 (sub_180027FE4.c)
 */

__int64 __fastcall sub_18000E7F0(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // r11
  int v4; // eax
  unsigned int v5; // edi
  void *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  if ( !a1 )
  {
    *a2 = 0;
    goto LABEL_4;
  }
  v4 = sub_180027FE4(a1, 0x3FFFFFFFLL, &v8);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *v2 = v8;
LABEL_4:
    *((_QWORD *)v2 + 1) = a1;
    return 0LL;
  }
  sub_180015C60(retaddr, 281LL, "onecore\\base\\appmodel\\common\\widestring.cpp", (unsigned int)v4);
  return v5;
}
