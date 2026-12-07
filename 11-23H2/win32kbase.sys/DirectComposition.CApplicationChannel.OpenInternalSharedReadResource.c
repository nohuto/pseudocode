/*
 * XREFs of ?OpenInternalSharedReadResource@CApplicationChannel@DirectComposition@@QEAAJIPEBUResourceObject@2@PEAPEAVCResourceMarshaler@2@@Z
 * Callers:
 *     ?OpenExternalSharedReadResource@CApplicationChannel@DirectComposition@@QEAAJIIPEAX@Z
 * Callees:
 *     ?AllocateQuotaZInit@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?InitializeAndRegisterInternalResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@@Z
 */

__int64 __fastcall DirectComposition::CApplicationChannel::OpenInternalSharedReadResource(
        DirectComposition::CApplicationChannel *this,
        unsigned __int64 a2,
        const struct DirectComposition::ResourceObject *a3,
        struct DirectComposition::CResourceMarshaler **a4)
{
  int v6; // esi
  struct DirectComposition::CResourceMarshaler *QuotaZInit; // rax
  struct DirectComposition::CResourceMarshaler *v9; // rbx
  __int64 result; // rax
  struct DirectComposition::CResourceMarshaler *v11; // rax

  v6 = a2;
  if ( (_DWORD)a2 == 196 )
  {
    QuotaZInit = (struct DirectComposition::CResourceMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                                   this,
                                                                   a2,
                                                                   0x48uLL,
                                                                   0x74764344u);
    v9 = QuotaZInit;
    if ( QuotaZInit )
    {
      *((_DWORD *)QuotaZInit + 8) = 0;
      *((_QWORD *)QuotaZInit + 6) = 0LL;
      *((_QWORD *)QuotaZInit + 3) = 1LL;
      *((_DWORD *)QuotaZInit + 5) = ~(_DWORD)QuotaZInit ^ 1;
      *((_DWORD *)QuotaZInit + 9) = 147;
      *((_QWORD *)QuotaZInit + 7) = (char *)a3 + 24;
      *(_QWORD *)QuotaZInit = &DirectComposition::CVisualTargetMarshaler::`vftable';
    }
    else
    {
      v9 = 0LL;
    }
  }
  else
  {
    v11 = (struct DirectComposition::CResourceMarshaler *)NSInstrumentation::CLeakTrackingAllocator::AllocateQuotaZInit(
                                                            this,
                                                            a2,
                                                            0x40uLL,
                                                            0x30734344u);
    v9 = v11;
    if ( !v11 )
    {
LABEL_13:
      ObfDereferenceObject(a3);
      return 3221225495LL;
    }
    *((_DWORD *)v11 + 8) = 0;
    *((_QWORD *)v11 + 6) = 0LL;
    *((_QWORD *)v11 + 3) = 1LL;
    *((_DWORD *)v11 + 9) = v6;
    *((_DWORD *)v11 + 5) = ~(_DWORD)v11 ^ 1;
    *(_QWORD *)v11 = &DirectComposition::CSharedResourceMarshaler<DirectComposition::CResourceMarshaler,0>::`vftable';
    *((_QWORD *)v11 + 7) = (char *)a3 + 24;
  }
  if ( !v9 )
  {
    if ( v6 == 196 )
    {
      *((_DWORD *)a3 + 14) = 2;
    }
    goto LABEL_13;
  }
  result = DirectComposition::CApplicationChannel::InitializeAndRegisterInternalResource(
             (DirectComposition::CConnection **)this,
             v9);
  if ( (int)result >= 0 )
  {
    *a4 = v9;
  }
  return result;
}
