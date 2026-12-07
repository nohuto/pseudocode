/*
 * XREFs of ?Render@CHolographicInteropTarget@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 * Callers:
 *     ?Render@CHolographicInteropTarget@@$4PPPPPPPM@A@EAAJPEAVCDrawingContext@@_NPEA_N@Z
 * Callees:
 *     ?CacheDirtyRegion@CHolographicInteropTexture@@QEAAXXZ
 *     ?EnqueueSetEvent@CD3DDevice@@QEAAJPEAX@Z
 *     ?GetTextureAtIndex@CHolographicManager@@QEAAPEAVCHolographicInteropTexture@@I@Z
 *     ?PostInteropTextureUpdate@CHolographicManager@@QEAAXIPEAX0@Z
 *     ?RenderTexture@CHolographicInteropTarget@@AEAAJPEAVCDrawingContext@@PEAVCHolographicInteropTexture@@II@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0xx_EventWriteTransfer
 *     McTemplateU0xxx_EventWriteTransfer
 *     McTemplateU0xxxx_EventWriteTransfer
 */

__int64 __fastcall CHolographicInteropTarget::Render(
        CHolographicInteropTarget *this,
        struct CDrawingContext *a2,
        __int64 a3,
        bool *a4)
{
  __int64 v4; // rsi
  __int64 v5; // r8
  _QWORD *v9; // rcx
  __int64 v10; // rax
  DWORD v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int i; // edi
  struct CHolographicInteropTexture *v15; // rax
  int v16; // r9d
  struct CHolographicInteropTexture *v17; // r14
  unsigned int v18; // ebp
  unsigned int v19; // r15d
  void *v20; // r9
  _SLIST_ENTRY *v21; // r8
  CHolographicManager *v22; // rcx
  __int64 v23; // r8
  CD3DDevice *v24; // rcx
  unsigned int v25; // edi
  CHolographicInteropTexture *TextureAtIndex; // rax
  _EVENT_DATA_DESCRIPTOR v28; // [rsp+30h] [rbp-58h] BYREF

  LODWORD(v4) = 0;
  v5 = qword_1803EA888 + 1;
  *a4 = 0;
  qword_1803EA888 = v5;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
  {
    McTemplateU0xx_EventWriteTransfer((__int64)this, &EVTDESC_HOLOGRAPHICINTEROPTARGET_RENDER, v5, qword_1803EA890);
  }
  v9 = (_QWORD *)*((_QWORD *)this - 19);
  if ( (unsigned int)((__int64)(v9[19] - v9[18]) >> 3) )
  {
    v10 = v9[5];
    if ( v10 )
    {
      if ( !*(_BYTE *)(v10 + 216) )
      {
        v11 = WaitForSingleObject(*((HANDLE *)this - 7), 0xAu);
        v13 = *((_QWORD *)this - 19);
        if ( v11 )
        {
          v25 = 0;
          for ( LODWORD(v4) = (__int64)(*(_QWORD *)(v13 + 152) - *(_QWORD *)(v13 + 144)) >> 3; v25 < (unsigned int)v4; ++v25 )
          {
            TextureAtIndex = CHolographicManager::GetTextureAtIndex(*((RTL_SRWLOCK **)this - 19), v25);
            if ( TextureAtIndex )
            {
              CHolographicInteropTexture::CacheDirtyRegion(TextureAtIndex);
            }
          }
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
          {
            McTemplateU0xxx_EventWriteTransfer(
              v13,
              &EVTDESC_HOLOGRAPHICINTEROPTARGET_WAITONINCOMINGFAILED,
              qword_1803EA888,
              qword_1803EA890,
              0LL);
          }
          (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(*((_QWORD *)this - 38) + 656LL) + 32LL))(
            *(_QWORD *)(*((_QWORD *)this - 38) + 656LL),
            0LL,
            0x8000LL);
        }
        else
        {
          v4 = (__int64)(*(_QWORD *)(v13 + 152) - *(_QWORD *)(v13 + 144)) >> 3;
          *a4 = (_DWORD)v4 != 0;
          for ( i = 0; i < (unsigned int)v4; ++i )
          {
            v15 = CHolographicManager::GetTextureAtIndex(*((RTL_SRWLOCK **)this - 19), i);
            v17 = v15;
            if ( v15 && *((_BYTE *)v15 + 232) )
            {
              v18 = (*(_QWORD *)(*((_QWORD *)this - 38) + 272LL) != 0LL) + 1;
              v19 = 0;
              do
              {
                CHolographicInteropTarget::RenderTexture((struct CD3DDevice **)this - 40, a2, v17, v16, v19++);
              }
              while ( v19 < v18 );
            }
          }
          v20 = (void *)*((_QWORD *)this - 7);
          v21 = (_SLIST_ENTRY *)*((_QWORD *)this - 8);
          v22 = (CHolographicManager *)*((_QWORD *)this - 19);
          ++qword_1803EA890;
          CHolographicManager::PostInteropTextureUpdate(v22, v12, v21, v20);
          if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
          {
            McGenEventWrite_EventWriteTransfer(
              Microsoft_Windows_Dwm_Core_Provider_Context,
              &EVTDESC_HOLOGRAPHICINTEROPTARGET_SYNCPOSTED,
              v23,
              1u,
              &v28);
          }
          v24 = (CD3DDevice *)*((_QWORD *)this - 17);
          if ( v24 )
          {
            CD3DDevice::EnqueueSetEvent(v24, *((void **)this - 8));
          }
        }
      }
    }
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x80000) != 0 )
  {
    McTemplateU0xxxx_EventWriteTransfer((unsigned int)v4, &EVTDESC_HOLOGRAPHICINTEROPTARGET_RENDERCOMPLETE);
  }
  return 0LL;
}
