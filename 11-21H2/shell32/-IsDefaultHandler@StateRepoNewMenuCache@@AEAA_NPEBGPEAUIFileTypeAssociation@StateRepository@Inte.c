/*
 * XREFs of ?IsDefaultHandler@StateRepoNewMenuCache@@AEAA_NPEBGPEAUIFileTypeAssociation@StateRepository@Internal@Windows@@@Z @ 0x18008DE9C
 * Callers:
 *     ?AddShellNewExtension@StateRepoNewMenuCache@@AEAAJAEAV?$CCaseInsensitiveStringHashTable@PEAUNewMenuEntry@@@@PEAUIFileTypeAssociation@StateRepository@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18008D880 (-AddShellNewExtension@StateRepoNewMenuCache@@AEAAJAEAV-$CCaseInsensitiveStringHashTable@PEAUNewM.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??R_lambda_109351ed5efaa33bad1ba8f7894b5ebe_@@QEBAJXZ @ 0x180121DF4 (--R_lambda_109351ed5efaa33bad1ba8f7894b5ebe_@@QEBAJXZ.c)
 */

char __fastcall StateRepoNewMenuCache::IsDefaultHandler(
        StateRepoNewMenuCache *this,
        const unsigned __int16 *a2,
        struct Windows::Internal::StateRepository::IFileTypeAssociation *a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF
  char v5; // [rsp+38h] [rbp-20h] BYREF
  const unsigned __int16 *v6; // [rsp+68h] [rbp+10h] BYREF
  struct Windows::Internal::StateRepository::IFileTypeAssociation *v7; // [rsp+70h] [rbp+18h] BYREF

  v7 = a3;
  v6 = a2;
  v5 = 0;
  v4[0] = &v7;
  v4[1] = &v6;
  v4[2] = &v5;
  _lambda_109351ed5efaa33bad1ba8f7894b5ebe_::operator()(v4);
  return v5;
}
