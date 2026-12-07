/*
 * XREFs of ?IsInVirtualMode@ADAPTER_DISPLAY@@QEAAEI@Z
 * Callers:
 *     ?CheckVisRgn@DXGPRESENT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAUHDC__@@PEAUHDEV__@@PEBVDXGDEVICE@@IIW4_D3DDDIFORMAT@@H@Z
 * Callees:
 *     ?GetSessionViewOwner@ADAPTER_DISPLAY@@QEBAPEAVSESSION_VIEW@@I@Z
 *     ?IsIdenticalMode@ADAPTER_DISPLAY@@QEAAEI@Z
 */

unsigned __int8 __fastcall ADAPTER_DISPLAY::IsInVirtualMode(ADAPTER_DISPLAY *this, int a2)
{
  unsigned int v2; // ebx
  struct SESSION_VIEW *SessionViewOwner; // rax

  v2 = 0;
  if ( !*((_DWORD *)this + 24) )
  {
    return 0;
  }
  while ( 1 )
  {
    if ( ((a2 + 3) & 0xFFFFFFFD) == 0 || v2 == a2 )
    {
      SessionViewOwner = ADAPTER_DISPLAY::GetSessionViewOwner(this, v2);
      if ( SessionViewOwner )
      {
        if ( *((_DWORD *)SessionViewOwner + 10) > 1u || !ADAPTER_DISPLAY::IsIdenticalMode(this, v2) )
        {
          break;
        }
      }
    }
    if ( ++v2 >= *((_DWORD *)this + 24) )
    {
      return 0;
    }
  }
  return 1;
}
