/*
 * XREFs of ?Create@CAtlasTexture@@SAJPEAVCD3DDevice@@IPEAPEAV1@@Z
 * Callers:
 *     ?AllocateGradientStrip@CAtlasManager@@QEAAJPEAVCAtlasEntry@@@Z
 *     ?CompactSingleAtlas@CAtlasManager@@AEAAJPEA_N@Z
 * Callees:
 *     ??1CAtlasTexture@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CAtlasTexture@@AEAAJPEAVCD3DDevice@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CAtlasTexture::Create(struct CD3DDevice *a1, UINT32 a2, struct CAtlasTexture **a3)
{
  CAtlasTexture *v6; // rax
  __int64 v7; // rcx
  CAtlasTexture *v8; // rbx
  signed __int32 v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // edi

  v6 = (CAtlasTexture *)DefaultHeap::Alloc(0x28uLL);
  v8 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 9) = 0;
    *((_DWORD *)v6 + 6) = 0;
    *((_DWORD *)v6 + 7) = 0;
    *((_DWORD *)v6 + 8) = 0;
    *(_QWORD *)v6 = &CAtlasTexture::`vftable';
    *((_QWORD *)v6 + 1) = 0LL;
    *((_QWORD *)v6 + 2) = 0LL;
    v9 = CAtlasTexture::Initialize(v6, a1, a2);
    v11 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, v9, 0x19u, 0LL);
      CAtlasTexture::~CAtlasTexture(v8);
      operator delete(v8);
    }
    else
    {
      *a3 = v8;
    }
  }
  else
  {
    v11 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(v7, 0LL, 0, 0x8007000E, 0x17u, 0LL);
  }
  return v11;
}
