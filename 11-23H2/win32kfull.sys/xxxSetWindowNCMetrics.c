/*
 * XREFs of xxxSetWindowNCMetrics
 * Callers:
 *     ?xxxSetAndDrawNCMetrics@@YAHPEAU_UNICODE_STRING@@HPEAUtagNONCLIENTMETRICSW@@@Z
 *     UserOnGreTextReady
 *     xxxInitWindowStation
 *     xxxUpdatePerUserSystemParameters
 * Callees:
 *     ?GetTWIPSMetricById@@YAHPEAU_UNICODE_STRING@@IH@Z
 *     ?SetNCMetrics@@YAXPEAUtagNONCLIENTMETRICSW@@@Z
 *     __security_check_cookie
 *     CreateBitmapStrip
 *     memset_0
 *     xxxSetNCFonts
 */

__int64 __fastcall xxxSetWindowNCMetrics(struct _UNICODE_STRING *a1, struct tagNONCLIENTMETRICSW *a2, int a3)
{
  unsigned int v6; // edi
  int iBorderWidth; // eax
  int v8; // ecx
  int v9; // esi
  int iPaddedBorderWidth; // ecx
  int v11; // eax
  int iScrollWidth; // ecx
  int iScrollHeight; // eax
  int v14; // ecx
  int iCaptionWidth; // eax
  __int64 v16; // rcx
  int v17; // ecx
  int iCaptionHeight; // eax
  __int64 v19; // rcx
  __int64 SessionDpiMetrics; // rax
  int iSmCaptionWidth; // edx
  int iMenuHeight; // r8d
  __int64 v23; // r9
  int iSmCaptionHeight; // ecx
  int v25; // edx
  int iMenuWidth; // eax
  int v27; // edx
  __int64 v28; // rcx
  int v30; // [rsp+20h] [rbp-E0h] BYREF
  int TWIPSMetricById; // [rsp+24h] [rbp-DCh]
  int v32; // [rsp+28h] [rbp-D8h]
  int v33; // [rsp+2Ch] [rbp-D4h]
  int v34; // [rsp+30h] [rbp-D0h]
  int v35; // [rsp+34h] [rbp-CCh]
  int v36; // [rsp+94h] [rbp-6Ch]
  int v37; // [rsp+98h] [rbp-68h]
  int v38; // [rsp+F8h] [rbp-8h]
  int v39; // [rsp+FCh] [rbp-4h]
  int v40; // [rsp+214h] [rbp+114h]

  memset_0(&v30, 0, 0x1F8uLL);
  v6 = 0;
  if ( !(unsigned int)xxxSetNCFonts(a1, (__int64)a2) )
  {
    return 0LL;
  }
  if ( !a2 )
  {
    v30 = 504;
    if ( a3 >= 0 )
    {
      TWIPSMetricById = a3;
    }
    else
    {
      TWIPSMetricById = GetTWIPSMetricById(a1, 0x88u, 0xFFFFFFF1);
    }
    v32 = GetTWIPSMetricById(a1, 0x98u, 0xFFFFFF10);
    v33 = GetTWIPSMetricById(a1, 0x99u, 0xFFFFFF10);
    v34 = GetTWIPSMetricById(a1, 0x89u, 0xFFFFFEF2);
    v35 = GetTWIPSMetricById(a1, 0x8Au, 0xFFFFFEF2);
    v36 = GetTWIPSMetricById(a1, 0x8Cu, 0xFFFFFF3D);
    v37 = GetTWIPSMetricById(a1, 0x8Du, 0xFFFFFF3D);
    v38 = GetTWIPSMetricById(a1, 0x8Fu, 0xFFFFFEF2);
    v39 = GetTWIPSMetricById(a1, 0x90u, 0xFFFFFEF2);
    v40 = GetTWIPSMetricById(a1, 0x9Eu, 0);
    a2 = (struct tagNONCLIENTMETRICSW *)&v30;
  }
  iBorderWidth = a2->iBorderWidth;
  if ( iBorderWidth > 1 )
  {
    v8 = 50;
    if ( iBorderWidth >= 50 )
    {
      goto LABEL_9;
    }
  }
  else
  {
    iBorderWidth = 1;
  }
  v8 = iBorderWidth;
LABEL_9:
  a2->iBorderWidth = v8;
  v9 = 8;
  iPaddedBorderWidth = a2->iPaddedBorderWidth;
  v11 = 100;
  if ( iPaddedBorderWidth <= 0 )
  {
    iPaddedBorderWidth = 0;
  }
  if ( iPaddedBorderWidth < 100 )
  {
    v11 = iPaddedBorderWidth;
  }
  iScrollWidth = 8;
  a2->iPaddedBorderWidth = v11;
  if ( a2->iScrollWidth > 8 )
  {
    iScrollWidth = a2->iScrollWidth;
  }
  iScrollHeight = a2->iScrollHeight;
  a2->iScrollWidth = iScrollWidth;
  v14 = 8;
  if ( iScrollHeight > 8 )
  {
    v14 = iScrollHeight;
  }
  iCaptionWidth = a2->iCaptionWidth;
  a2->iScrollHeight = v14;
  v16 = 8LL;
  if ( iCaptionWidth > 8 )
  {
    v16 = (unsigned int)iCaptionWidth;
  }
  a2->iCaptionWidth = v16;
  v17 = *(_DWORD *)(GetSessionDpiServerInfo(v16) + 20);
  iCaptionHeight = a2->iCaptionHeight;
  v19 = (unsigned int)(v17 + 2);
  if ( iCaptionHeight <= (int)v19 )
  {
    iCaptionHeight = *(_DWORD *)(GetSessionDpiServerInfo(v19) + 20) + 2;
  }
  a2->iCaptionHeight = iCaptionHeight;
  SessionDpiMetrics = GetSessionDpiMetrics(v19);
  iSmCaptionWidth = 8;
  iMenuHeight = a2->iMenuHeight;
  v23 = SessionDpiMetrics;
  if ( a2->iSmCaptionWidth > 8 )
  {
    iSmCaptionWidth = a2->iSmCaptionWidth;
  }
  iSmCaptionHeight = a2->iSmCaptionHeight;
  a2->iSmCaptionWidth = iSmCaptionWidth;
  v25 = *(_DWORD *)(SessionDpiMetrics + 44);
  iMenuWidth = a2->iMenuWidth;
  v27 = v25 + 2;
  if ( iSmCaptionHeight <= v27 )
  {
    iSmCaptionHeight = v27;
  }
  a2->iSmCaptionHeight = iSmCaptionHeight;
  if ( iMenuWidth > 8 )
  {
    v9 = iMenuWidth;
  }
  a2->iMenuWidth = v9;
  if ( iMenuHeight <= *(_DWORD *)(v23 + 28) )
  {
    iMenuHeight = *(_DWORD *)(v23 + 28);
  }
  a2->iMenuHeight = iMenuHeight;
  SetNCMetrics(a2);
  LOBYTE(v6) = (unsigned int)CreateBitmapStrip(v28) != 0;
  return v6;
}
