/*
 * XREFs of ?AllocateCommonBuffer@FxCommonBuffer@@QEAAJ_KPEAU_WDF_COMMON_BUFFER_CONFIG@@@Z
 * Callers:
 *     imp_WdfCommonBufferCreate
 *     imp_WdfCommonBufferCreateWithConfig
 * Callees:
 *     ?AllocateCommonBuffer@FxDmaEnabler@@QEAAX_KPEAU_WDF_COMMON_BUFFER_CONFIG@@PEAPEAXPEAT_LARGE_INTEGER@@@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?IsVersionGreaterThanOrEqualTo@_FX_DRIVER_GLOBALS@@QEAAEKK@Z
 *     Feature_WdfUmdfDma__private_IsEnabledDeviceUsageNoInline
 *     WPP_IFR_SF_qi
 *     WPP_IFR_SF_qii
 */

__int64 __fastcall FxCommonBuffer::AllocateCommonBuffer(
        FxCommonBuffer *this,
        unsigned __int64 Length,
        _WDF_COMMON_BUFFER_CONFIG *Config)
{
  _FX_DRIVER_GLOBALS *m_Globals; // r15
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  unsigned __int64 v11; // r9
  unsigned int v12; // ebp
  unsigned int v13; // edx
  _LARGE_INTEGER v14; // r8
  unsigned __int64 m_Alignment; // r10
  unsigned __int64 *p_m_RawLength; // r14
  unsigned __int64 v17; // rax
  _LARGE_INTEGER *p_m_BufferRawLA; // r13
  char *m_BufferRawVA; // r9
  unsigned __int64 v20; // rdx
  unsigned __int64 QuadPart; // r10
  unsigned __int64 v22; // r8
  unsigned __int16 v23; // dx
  const void *v24; // rdi
  unsigned __int16 v25; // ax
  unsigned __int16 v26; // r9
  const void *v27; // rdi
  unsigned __int16 m_ObjectSize; // ax
  unsigned __int64 level; // [rsp+30h] [rbp-38h]
  __int64 v30; // [rsp+38h] [rbp-30h]

  m_Globals = this->m_Globals;
  result = FxVerifierCheckIrqlLevel(m_Globals, 0);
  v12 = result;
  if ( (int)result >= 0 )
  {
    this->m_Length = Length;
    if ( (unsigned int)Feature_WdfUmdfDma__private_IsEnabledDeviceUsageNoInline(v9, v8, v10, v11) && Config )
    {
      this->m_Alignment = Config->AlignmentRequirement;
    }
    m_Alignment = this->m_Alignment;
    if ( m_Alignment <= 0xFFF && _FX_DRIVER_GLOBALS::IsVersionGreaterThanOrEqualTo(m_Globals, v13, 0xBu) )
    {
      p_m_RawLength = &this->m_RawLength;
      v17 = Length;
    }
    else
    {
      v17 = m_Alignment + Length;
      p_m_RawLength = &this->m_RawLength;
      if ( m_Alignment + Length < Length )
      {
        *p_m_RawLength = -1LL;
        m_ObjectSize = this->m_ObjectSize;
        v26 = 10;
        v27 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
        v30 = m_Alignment;
        level = Length;
        if ( !m_ObjectSize )
        {
          v27 = 0LL;
        }
        goto LABEL_25;
      }
      Length += m_Alignment;
      v12 = 0;
    }
    p_m_BufferRawLA = &this->m_BufferRawLA;
    *p_m_RawLength = v17;
    FxDmaEnabler::AllocateCommonBuffer(this->m_DmaEnabler, Length, Config, &this->m_BufferRawVA, &this->m_BufferRawLA);
    m_BufferRawVA = (char *)this->m_BufferRawVA;
    if ( !m_BufferRawVA )
    {
      this->m_Length = 0LL;
      result = 3221225626LL;
      *p_m_RawLength = 0LL;
      this->m_BufferAlignedVA = 0LL;
      this->m_BufferAlignedLA.QuadPart = 0LL;
      return result;
    }
    v20 = this->m_Alignment;
    QuadPart = p_m_BufferRawLA->QuadPart;
    v14.QuadPart = ~v20 & (p_m_BufferRawLA->QuadPart + v20);
    this->m_BufferAlignedVA = (void *)(~v20 & (unsigned __int64)&m_BufferRawVA[v20]);
    this->m_BufferAlignedLA = v14;
    if ( v20 <= 0xFFF )
    {
      return v12;
    }
    if ( v14.QuadPart >= QuadPart )
    {
      v22 = v14.QuadPart - QuadPart;
      if ( v22 <= 0xFFFFFFFF )
      {
        v12 = 0;
        this->m_BufferAlignedVA = &m_BufferRawVA[(unsigned int)v22];
        return v12;
      }
      v23 = this->m_ObjectSize;
      v24 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
      if ( !v23 )
      {
        v24 = 0LL;
      }
      WPP_IFR_SF_qi(m_Globals, v23, v22, 0xCu, (_GUID *)WPP_FxCommonBuffer_cpp_Traceguids, v24, v22);
      goto LABEL_26;
    }
    v25 = this->m_ObjectSize;
    v26 = 11;
    v27 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
    v30 = v14.QuadPart;
    level = QuadPart;
    if ( !v25 )
    {
      v27 = 0LL;
    }
LABEL_25:
    WPP_IFR_SF_qii(m_Globals, 2u, v14.LowPart, v26, (_GUID *)WPP_FxCommonBuffer_cpp_Traceguids, v27, level, v30);
LABEL_26:
    FxVerifierDbgBreakPoint(m_Globals);
    return 3221225621LL;
  }
  return result;
}
