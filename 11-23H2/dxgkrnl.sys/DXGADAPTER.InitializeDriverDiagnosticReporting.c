/*
 * XREFs of ?InitializeDriverDiagnosticReporting@DXGADAPTER@@AEAAXXZ
 * Callers:
 *     ?Initialize@DXGADAPTER@@QEAAJPEAU_DEVICE_OBJECT@@PEAU_DXGK_ADAPTER_CAPS@@@Z
 * Callees:
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?UpdateDiagnosticReporting@DXGADAPTER@@QEAAJPEAU_ADAPTER_UPDATE_DIAGNOSTIC_REPORTING@1@@Z
 */

void __fastcall DXGADAPTER::InitializeDriverDiagnosticReporting(DXGADAPTER *this)
{
  struct DXGGLOBAL *Global; // rax
  __int64 v3; // r8
  unsigned int v4; // ebx
  _DWORD *v5; // rdi
  __int128 v6; // [rsp+20h] [rbp-10h] BYREF

  Global = DXGGLOBAL::GetGlobal();
  *(_QWORD *)((char *)this + 4620) = 0LL;
  *(_QWORD *)((char *)this + 4628) = -1LL;
  v4 = 0;
  v5 = (_DWORD *)((char *)Global + 304540);
  v6 = 0LL;
  do
  {
    DWORD1(v6) = *v5;
    if ( DWORD1(v6) )
    {
      if ( v4 )
      {
        LODWORD(v6) = v6 | 2;
        DWORD2(v6) |= 0xFFFFFFFE;
      }
      else
      {
        LODWORD(v6) = v6 | 1;
        DWORD2(v6) |= 0xFFFFFFFC;
      }
      HIDWORD(v6) = v4;
      DXGADAPTER::UpdateDiagnosticReporting(this, (UINT *)&v6, v3);
    }
    ++v4;
    ++v5;
  }
  while ( v4 < 2 );
}
