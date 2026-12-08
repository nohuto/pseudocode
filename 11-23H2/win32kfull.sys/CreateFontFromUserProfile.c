/*
 * XREFs of CreateFontFromUserProfile
 * Callers:
 *     ?SPISetIconTitleFont@@YAHPEAU_UNICODE_STRING@@PEAUtagLOGFONTW@@H@Z
 *     UserSetFont
 * Callees:
 *     ?GetLogFontFromUserProfile@@YA?AUtagLOGFONTW@@PEAU_UNICODE_STRING@@I@Z
 *     __security_check_cookie
 *     GreCreateFontIndirectW
 *     GreExtGetObjectW
 *     GreMarkDeletableFont
 *     GreSetLFONTOwner
 *     memset_0
 */

struct HLFONT__ *__fastcall CreateFontFromUserProfile(
        struct _UNICODE_STRING *a1,
        struct tagLOGFONTW *a2,
        unsigned int a3)
{
  struct tagLOGFONTW *LogFontFromUserProfile; // rax
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  struct HLFONT__ *FontIndirectW; // rbx
  __int64 v12; // r8
  _OWORD v14[5]; // [rsp+20h] [rbp-89h] BYREF
  __int64 v15; // [rsp+70h] [rbp-39h]
  int v16; // [rsp+78h] [rbp-31h]
  struct tagLOGFONTW v17; // [rsp+80h] [rbp-29h] BYREF

  memset_0(v14, 0, 0x5CuLL);
  if ( !a2 )
  {
    LogFontFromUserProfile = GetLogFontFromUserProfile(&v17, a1, a3);
    a2 = (struct tagLOGFONTW *)v14;
    v7 = *(_OWORD *)&LogFontFromUserProfile->lfWeight;
    v14[0] = *(_OWORD *)&LogFontFromUserProfile->lfHeight;
    v8 = *(_OWORD *)&LogFontFromUserProfile->lfFaceName[2];
    v14[1] = v7;
    v9 = *(_OWORD *)&LogFontFromUserProfile->lfFaceName[10];
    v14[2] = v8;
    v10 = *(_OWORD *)&LogFontFromUserProfile->lfFaceName[18];
    v14[3] = v9;
    *(_QWORD *)&v9 = *(_QWORD *)&LogFontFromUserProfile->lfFaceName[26];
    LODWORD(LogFontFromUserProfile) = *(_DWORD *)&LogFontFromUserProfile->lfFaceName[30];
    v14[4] = v10;
    v15 = v9;
    v16 = (int)LogFontFromUserProfile;
  }
  FontIndirectW = GreCreateFontIndirectW((__int64)a2, 0x80u);
  if ( FontIndirectW )
  {
    memset_0(&v17, 0, sizeof(v17));
    if ( (unsigned int)GreExtGetObjectW((HBRUSH)FontIndirectW, 92LL, (__int64)&v17) && v17.lfHeight == a2->lfHeight )
    {
      GreSetLFONTOwner((__int64)FontIndirectW, 0, v12);
    }
    else
    {
      GreMarkDeletableFont(FontIndirectW);
      GreDeleteObject((__int64)FontIndirectW);
      return 0LL;
    }
  }
  return FontIndirectW;
}
