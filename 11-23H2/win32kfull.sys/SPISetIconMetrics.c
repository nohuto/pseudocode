/*
 * XREFs of ?SPISetIconMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@H@Z
 * Callers:
 *     ?xxxSetSPIMetrics@@YAHPEAU_UNICODE_STRING@@KPEAXHPEAH@Z
 * Callees:
 *     ?RescaleIconMetrics@@YAXPEAUtagICONMETRICSW@@@Z
 *     ?SetWindowMetricInt@@YAHPEAU_UNICODE_STRING@@GH@Z
 *     SetIconMetrics
 *     xxxInternalInvalidate
 */

__int64 __fastcall SPISetIconMetrics(struct _UNICODE_STRING *a1, struct tagICONMETRICSW *a2, int a3)
{
  struct tagWND *v4; // rdi
  unsigned int v5; // esi
  BOOL v8; // eax
  int v9; // esi
  int v10; // esi
  int v11; // esi
  __int64 v12; // rax
  __int64 v14; // [rsp+28h] [rbp-10h]

  v4 = 0LL;
  v5 = 0;
  RescaleIconMetrics(a2);
  v8 = a3 == 0;
  if ( a3 )
  {
    v9 = SetWindowMetricInt(a1, 0x40u, a2->iHorzSpacing);
    v10 = SetWindowMetricInt(a1, 0x41u, a2->iVertSpacing) & v9;
    LODWORD(v14) = 92;
    v11 = SetWindowMetricInt(a1, 0x42u, a2->iTitleWrap) & v10;
    v5 = FastWriteProfileValue((__int64)a1, 23LL, 154LL, 3LL, (__int64)&a2->lfFont, v14) & v11;
    v8 = v5;
  }
  if ( v8 )
  {
    SetIconMetrics(a1, &a2->cbSize);
    v12 = *(_QWORD *)(gptiCurrent + 464LL);
    if ( v12 )
    {
      v4 = *(struct tagWND **)(*(_QWORD *)(v12 + 8) + 24LL);
    }
    xxxInternalInvalidate(v4, (HRGN)1, 0x10485u);
  }
  return v5;
}
