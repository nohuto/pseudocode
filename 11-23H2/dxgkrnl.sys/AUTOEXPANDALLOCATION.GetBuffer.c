/*
 * XREFs of ?GetBuffer@AUTOEXPANDALLOCATION@@QEAAPEAXIH@Z
 * Callers:
 *     ??0DXGGLOBAL@@AEAA@XZ
 *     ??0DXGSWAPCHAIN@@QEAA@XZ
 *     ?AddEntry@DXGADAPTERSOURCEHASH@@AEAAPEAUADAPTERSOURCEHASH_ENTRY@1@PEBU_LUID@@IH@Z
 *     ?AddRef@OUTPUTDUPL_SESSION_MGR@@QEAAHPEAU_EPROCESS@@PEAU_D3DKMT_OUTPUTDUPL_ACTIVE_CTX@@@Z
 *     ?AddSurface@DXGSWAPCHAIN@@QEAAJPEAVADAPTER_RENDER@@HPEAXPEAI@Z
 *     ?AddToMoveList@DDAMetaData@@AEAAHPEAU_D3DKMT_MOVE_RECT@@@Z
 *     ?ConvertGdiRgnToRects@DDAMetaData@@AEAAHXZ
 *     ?CreateSourceContextLists@OUTPUTDUPL_MGR@@AEAAJXZ
 *     ?GetDirtyRectData@DDAMetaData@@AEAAPEAUtagRECT@@I@Z
 *     ?GetMetaData@OUTPUTDUPL_MGR@@QEAAJPEAU_D3DKMT_OUTPUTDUPL_METADATA@@@Z
 *     ?Initialize@DDAMetaData@@QEAAHII@Z
 *     ?Initialize@OUTPUTDUPL_CONTEXT@@QEAAJPEBU_D3DKMT_CREATE_OUTPUTDUPL@@@Z
 *     ?Initialize@OUTPUTDUPL_SESSION_MGR@@QEAAJXZ
 *     ?LogPresentParams@OUTPUTDUPL_MGR@@AEAAJU_D3DKMT_OUTPUTDUPLPRESENTFLAGS@@PEAU_D3DKMT_PRESENT_RGNS@@IPEAVAUTOEXPANDALLOCATION@@@Z
 *     ?ProcessUpdateLowLevel@OUTPUTDUPL_CONTEXT@@AEAAJPEAU_OUTPUTDUPL_UPDATE_INFO@@PEAVDXGDXGIKEYEDMUTEX@@PEAU_PRODUCER_INFO@@PEAH3@Z
 *     ?ReleaseBuffer@DXGSWAPCHAIN@@QEAAJPEAU_D3DKMT_RELEASESWAPCHAIN@@PEAXDH@Z
 *     ?SetMetaDataInternal@DXGSWAPCHAIN@@AEAAJPEAVAUTOEXPANDALLOCATION@@AEAHIIPEAXAEAUSWAPCHAIN_METADATA_ETW_INFO@1@D@Z
 *     ?SubmitBltForRegions@OUTPUTDUPL_CONTEXT@@AEAAJPEAU_OUTPUTDUPL_UPDATE_INFO@@IIPEAU_D3DKMT_PRESENT_RGNS@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     memmove
 *     memset
 */

void *__fastcall AUTOEXPANDALLOCATION::GetBuffer(const void **this, unsigned int a2, int a3)
{
  SIZE_T v4; // rsi
  void *v5; // rcx
  PVOID v6; // rax
  void *v7; // rdi
  void *result; // rax
  int v9; // ecx
  PVOID v10; // rax

  v4 = a2;
  if ( *((_DWORD *)this + 3) < a2 )
  {
    if ( a3 )
    {
      v10 = operator new[](a2, 0x674D444Fu, POOL_FLAG_PAGED);
      v7 = v10;
      if ( v10 )
      {
        memmove(v10, *this, *((unsigned int *)this + 2));
        operator delete((void *)*this);
        goto LABEL_7;
      }
      operator delete((void *)*this);
    }
    else
    {
      v5 = (void *)*this;
      if ( v5 )
      {
        operator delete(v5);
      }
      v6 = operator new[](v4, 0x674D444Fu, POOL_FLAG_PAGED);
      v7 = v6;
      if ( v6 )
      {
        memset(v6, 0, v4);
LABEL_7:
        *this = v7;
        result = v7;
        v9 = v7 != 0LL ? v4 : 0;
        *((_DWORD *)this + 2) = v9;
        *((_DWORD *)this + 3) = v9;
        return result;
      }
    }
    v7 = 0LL;
    goto LABEL_7;
  }
  result = (void *)*this;
  *((_DWORD *)this + 2) = a2;
  return result;
}
