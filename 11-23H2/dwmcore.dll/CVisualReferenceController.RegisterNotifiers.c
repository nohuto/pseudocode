/*
 * XREFs of ?RegisterNotifiers@CVisualReferenceController@@QEAAJPEAVCResourceTable@@@Z
 * Callers:
 *     ?ProcessUpdate@CVisualReferenceController@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUALREFERENCECONTROLLER@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVCResource@@@?$vector@PEAVCResource@@V?$allocator@PEAVCResource@@@std@@@std@@QEAAPEAPEAVCResource@@QEAPEAV2@AEBQEAV2@@Z
 *     ?Create@?$CWeakReference@VCVisual@@@@SAJPEAVCVisual@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reset@?$com_ptr_t@V?$CWeakReference@VCVisual@@@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

__int64 __fastcall CVisualReferenceController::RegisterNotifiers(
        CVisualReferenceController *this,
        struct CResourceTable *a2)
{
  unsigned __int32 v2; // edi
  struct CWeakResourceReference **v4; // rsi
  signed __int32 v5; // eax
  __int64 v6; // rcx
  struct CWeakResourceReference *v7; // rcx
  CVisualReferenceController **v8; // rax
  char *v9; // rcx
  CVisualReferenceController **i; // rdx
  _BYTE *v11; // rdx
  struct CResourceTable *v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = a2;
  v2 = 0;
  if ( *((_QWORD *)this + 8) )
  {
    v4 = (struct CWeakResourceReference **)((char *)this + 72);
    wil::com_ptr_t<CWeakReference<CVisual>,wil::err_returncode_policy>::reset((__int64 *)this + 9);
    v5 = CWeakReference<CVisual>::Create(*((struct CResource **)this + 8), v4);
    v2 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, v5, 0x13u, 0LL);
    }
    else
    {
      v7 = *v4;
      v13 = this;
      v8 = (CVisualReferenceController **)*((_QWORD *)v7 + 4);
      v9 = (char *)v7 + 24;
      for ( i = *(CVisualReferenceController ***)v9; i != v8; ++i )
      {
        if ( *i == this )
        {
          goto LABEL_7;
        }
      }
      v11 = (_BYTE *)*((_QWORD *)v9 + 1);
      if ( v11 == *((_BYTE **)v9 + 2) )
      {
        std::vector<CResource *>::_Emplace_reallocate<CResource * const &>((const void **)v9, v11, &v13);
      }
      else
      {
        *(_QWORD *)v11 = this;
        *((_QWORD *)v9 + 1) += 8LL;
      }
LABEL_7:
      *((_QWORD *)this + 8) = 0LL;
    }
  }
  return v2;
}
