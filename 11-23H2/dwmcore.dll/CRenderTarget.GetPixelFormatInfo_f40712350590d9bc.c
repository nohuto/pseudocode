/*
 * XREFs of ?GetPixelFormatInfo@CRenderTarget@@UEBA?AUPixelFormatInfo@@XZ
 * Callers:
 *     ?GetPixelFormatInfo@CRenderTarget@@$4PPPPPPPM@BAA@EBA?AUPixelFormatInfo@@XZ
 *     ?GetPixelFormatInfo@CRenderTarget@@$4PPPPPPPM@GLI@EBA?AUPixelFormatInfo@@XZ
 *     ?GetPixelFormatInfo@CRenderTarget@@$4PPPPPPPM@GPA@EBA?AUPixelFormatInfo@@XZ
 *     ?GetPixelFormatInfo@CRenderTarget@@$4PPPPPPPM@HCA@EBA?AUPixelFormatInfo@@XZ
 *     ?GetPixelFormatInfo@CRenderTarget@@$4PPPPPPPM@HIA@EBA?AUPixelFormatInfo@@XZ
 *     ?GetPixelFormatInfo@CRenderTarget@@$4PPPPPPPM@HJI@EBA?AUPixelFormatInfo@@XZ
 *     ?GetPixelFormatInfo@CRenderTarget@@$4PPPPPPPM@HLI@EBA?AUPixelFormatInfo@@XZ
 *     ?GetPixelFormatInfo@CRenderTarget@@$4PPPPPPPM@HNA@EBA?AUPixelFormatInfo@@XZ
 *     ?GetPixelFormatInfo@CRenderTarget@@$4PPPPPPPM@JI@EBA?AUPixelFormatInfo@@XZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CRenderTarget::GetPixelFormatInfo(__int64 a1, __int64 a2)
{
  int v2; // eax

  v2 = *(_DWORD *)(a1 - 48);
  *(_QWORD *)a2 = *(_QWORD *)(a1 - 56);
  *(_DWORD *)(a2 + 8) = v2;
  return a2;
}
