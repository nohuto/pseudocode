/*
 * XREFs of ?SPISetIconTitleFont@@YAHPEAU_UNICODE_STRING@@PEAUtagLOGFONTW@@H@Z
 * Callers:
 *     ?xxxSetSPIMetrics@@YAHPEAU_UNICODE_STRING@@KPEAXHPEAH@Z
 * Callees:
 *     __security_check_cookie
 *     CreateFontFromUserProfile
 *     GetDpiForSystem
 *     GreExtGetObjectW
 *     GreMarkDeletableFont
 *     InvalidateKMDpiMetricsCacheDPIMETRICS
 *     memset_0
 *     UserSetAltScaleFont
 */

__int64 __fastcall SPISetIconTitleFont(struct _UNICODE_STRING *a1, struct tagLOGFONTW *a2, int a3)
{
  BOOL v6; // ebp
  unsigned int v7; // edi
  UINT DpiForSystem; // ebx
  INT v9; // edx
  struct HLFONT__ *FontFromUserProfile; // rax
  struct HLFONT__ *v11; // rbx
  __int64 v12; // rcx
  __int64 SessionDpiMetrics; // rbp
  __int64 v15; // rax
  struct HLFONT__ *v16; // rcx
  __int64 v17; // rsi
  struct HLFONT__ *v18; // rcx
  struct HLFONT__ *v19; // rax
  __int64 v20; // [rsp+28h] [rbp-B0h]
  struct HLFONT__ *v21; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v22[96]; // [rsp+40h] [rbp-98h] BYREF

  v21 = 0LL;
  v6 = a3 == 0;
  v7 = 0;
  DpiForSystem = GetDpiForSystem();
  v9 = *(unsigned __int16 *)(gpsi + 6998LL);
  if ( DpiForSystem != v9 )
  {
    a2->lfWidth = EngMulDiv(a2->lfWidth, v9, DpiForSystem);
    a2->lfHeight = EngMulDiv(a2->lfHeight, *(unsigned __int16 *)(gpsi + 6998LL), DpiForSystem);
  }
  FontFromUserProfile = CreateFontFromUserProfile(a1, a2, 0x9Au);
  v11 = FontFromUserProfile;
  if ( FontFromUserProfile )
  {
    if ( !(unsigned int)UserSetAltScaleFont((HBRUSH)FontFromUserProfile, &v21) )
    {
      GreMarkDeletableFont(v11);
      GreDeleteObject((__int64)v11);
      return 0LL;
    }
    if ( a3 )
    {
      if ( a2 )
      {
        memset_0(v22, 0, 0x5CuLL);
        if ( (unsigned int)GreExtGetObjectW((HBRUSH)v11, 92LL, (__int64)v22) )
        {
          LODWORD(v20) = 92;
          v7 = FastWriteProfileValue((__int64)a1, 23LL, 154LL, 3LL, (__int64)v22, v20);
        }
      }
      else
      {
        v7 = 1;
      }
      v6 = v7;
    }
    if ( v6 )
    {
      SessionDpiMetrics = GetSessionDpiMetrics(v12);
      v15 = Get96DpiMetrics();
      v16 = *(struct HLFONT__ **)(SessionDpiMetrics + 64);
      v17 = v15;
      if ( v16 )
      {
        GreMarkDeletableFont(v16);
        GreDeleteObject(*(_QWORD *)(SessionDpiMetrics + 64));
      }
      v18 = *(struct HLFONT__ **)(v17 + 64);
      if ( v18 )
      {
        GreMarkDeletableFont(v18);
        GreDeleteObject(*(_QWORD *)(v17 + 64));
      }
      v19 = v21;
      *(_QWORD *)(SessionDpiMetrics + 64) = v11;
      *(_QWORD *)(v17 + 64) = v19;
      InvalidateKMDpiMetricsCacheDPIMETRICS();
    }
    else
    {
      GreMarkDeletableFont(v11);
      GreDeleteObject((__int64)v11);
      GreMarkDeletableFont(v21);
      GreDeleteObject((__int64)v21);
    }
  }
  return v7;
}
